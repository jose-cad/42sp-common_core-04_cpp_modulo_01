#!/bin/bash

# Testes do ex04: compila, roda cada caso e compara com o esperado.
# Uso: ./tests.sh

cd "$(dirname "$0")" || exit 1
make -s || exit 1

DIR=test_files
rm -rf $DIR
mkdir -p $DIR
OK=0
KO=0

check() {
	if [ "$1" = "$2" ]; then
		echo "[OK] $3"
		OK=$((OK + 1))
	else
		echo "[KO] $3"
		echo "     esperado: $(printf '%s' "$1" | od -c | head -3)"
		echo "     obtido:   $(printf '%s' "$2" | od -c | head -3)"
		KO=$((KO + 1))
	fi
}

# check_file <conteudo> <s1> <s2> <esperado> <descricao>
check_file() {
	printf '%s' "$1" > $DIR/in.txt
	./sed $DIR/in.txt "$2" "$3"
	check "$4" "$(cat $DIR/in.txt.replace; printf x)" "$5"
}

# check_error <descricao> <args...>: deve falhar com mensagem em stderr
check_error() {
	local desc=$1
	shift
	./sed "$@" > /dev/null 2> $DIR/err.txt
	local rc=$?
	if [ $rc -ne 0 ] && [ -s $DIR/err.txt ]; then
		echo "[OK] $desc -> $(cat $DIR/err.txt)"
		OK=$((OK + 1))
	else
		echo "[KO] $desc (rc=$rc)"
		KO=$((KO + 1))
	fi
}

echo "--- TESTE DE SUBSTITUICAO ---"
check_file $'hello world\n' "world" "42" $'hello 42\nx' "troca simples"
check_file $'foo foo\nfoo\n' "foo" "bar" $'bar bar\nbar\nx' "varias ocorrencias e linhas"
check_file 'abc abc' "abc" "X" 'X Xx' "arquivo sem \\n no final"
check_file $'aaa\n' "a" "aa" $'aaaaaa\nx' "s2 contem s1 (sem loop infinito)"
check_file $'hello world\n' "o w" "" $'hellorld\nx' "s2 vazio apaga s1"
check_file $'nada aqui\n' "zzz" "y" $'nada aqui\nx' "s1 inexistente mantem arquivo"
check_file '' "a" "b" 'x' "arquivo vazio"
check_file $'linha1\nlinha2\n' $'1\nlinha' "-" $'linha-2\nx' "s1 atravessa quebra de linha"

echo ""
echo "--- TESTE DE ERROS ---"
printf 'abc' > $DIR/ok.txt
check_error "sem argumentos"
check_error "argumentos demais" $DIR/ok.txt a b c
check_error "s1 vazio" $DIR/ok.txt "" b
check_error "arquivo inexistente" $DIR/nao_existe.txt a b
check_error "diretorio" $DIR a b
printf 'abc' > $DIR/sem_leitura.txt
chmod 000 $DIR/sem_leitura.txt
check_error "sem permissao de leitura" $DIR/sem_leitura.txt a b
chmod 644 $DIR/sem_leitura.txt
mkdir -p $DIR/sem_escrita
printf 'abc' > $DIR/sem_escrita/in.txt
chmod 555 $DIR/sem_escrita
check_error "sem permissao de escrita" $DIR/sem_escrita/in.txt a b
chmod 755 $DIR/sem_escrita

echo ""
echo "--- RESULTADO: $OK OK, $KO KO ---"
rm -rf $DIR
[ $KO -eq 0 ]
