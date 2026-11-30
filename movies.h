

// header guards 
#ifndef MOVIES_H
#define MOVIES_H


#include "Media.h"

class Movies : public Media //declares class 
{
private:
    string director;
    int duration;
    int rating;

 public: //these are variables other parts of my program can use
    // constructor
    Movies(string t, int y, string d, int dur, int r);

    // gets movie rating
    int getRating() const;

    // displays movie information
    void display() const override;
};

// closes header guard
#endif
