
#ifndef MUSIC_H
#define MUSIC_H

#include "media.h"

class Music : public Media
{
private:
    string artist;
    int duration;
    string publisher;

public:
    // constructor
    Music(string t, int y, string a, int d, string p);

    // gets music duration
    int getDuration() const;

    // displays music information
    void display() const override;
};

#endif
