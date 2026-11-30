
#ifndef MEDIA_H
#define MEDIA_H

#include <iostream>
#include <string>
using namespace std;

class Media
{
protected: //varaibles that every media object needs
    string title;
    int year;

public:
    // constructor
    Media(string t, int y);

    // Functions
    virtual void display() const;

    string getTitle() const;
    int getYear() const;

    // Destructor
    virtual ~Media();
};

#endif
