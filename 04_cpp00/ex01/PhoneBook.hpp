#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"

class PhoneBook {
private:
    Contact _contacts[8];
    int     _count;
    int     _oldest;

public:
    PhoneBook();
    void    addContact(const Contact &contact);
    void    listContacts() const;
    void    showContact(int index) const;
    int     getCount() const;
};

#endif
