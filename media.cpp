
#include "media.h" //includes header file for media class

// constructor function
Media::Media (string t, int y) { // means constuctor belongs to media class
    title = t;
    year = y;
}

// displays common media information
void Media::display() const {
    cout << "Title: " << title << endl;
    cout << "Year: " << year << endl;
}

// gets the title
string Media::getTitle() const {
    return title;
}

// gets the year
int Media::getYear() const {
    return year;
}

// destructor, this runs when an object would be deleted≈ß
Media::~Media() {
}
