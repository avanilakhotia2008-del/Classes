
#include "music.h" // includes music.h file
#include "media.h"
//creates constructor

Music::Music(string t, int y, string a, int d, string p)
  : Media(t, y) { //initializer list
    artist = a;
    duration = d;
    publisher = p;
}
//duration function
int Music::getDuration() const {
    return duration;
}

//display function
void Music::display() const {
    Media::display();
    // music specific info 
    cout << "Artist: " << artist << endl;
    cout << "Duration: " << duration << endl;
    cout << "Publisher: " << publisher << endl;
}
