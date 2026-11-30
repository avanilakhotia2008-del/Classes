
#ifndef VIDEOGAMES_H
#define VIDEOGAMES_H

#include "Media.h"

class VideoGames : public Media
{
private:
    string publisher;
    int rating;

public:
    // constructor
    VideoGames(string t, int y, string p, int r);

    // gets game rating
    int getRating() const;

    // displays video game information
    void display() const override;
};

#endif
