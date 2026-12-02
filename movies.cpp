
#include "movies.h" //includes movies.h 
#include "media.h" 
//constructor for movies class
Movies::Movies(string t, int y, string d, int dur, int r)
  : Media(t, y) { //initializer list 
    director = d;
    duration = dur;
    rating = r;
}

//rating function
int Movies::getRating() const {
    return rating;
}

//display function
void Movies::display() const { //calls the parent's display function
    Media::display();
    
    //movie specific info
    cout << "Director: " << director << endl;
    cout << "Duration: " << duration << endl;
    cout << "Rating: " << rating << endl;
}
