
#include "videogames.h" //includes videogame.h file
#include "media.h"
//constructor
VideoGames::VideoGames(string t, int y, string p, int r)
  : Media(t, y) { //initializer list 
    publisher = p;
    rating = r;
}

//rating function
int VideoGames::getRating() const {
    return rating;
}

//display function
void VideoGames::display() const {
    Media::display();

    cout << "Publisher: " << publisher << endl;
    cout << "Rating: " << rating << endl;
}
