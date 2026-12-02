


/*
  Avani Lakhotia

  Classes and Inheritance Assignment
  Media Database
*/
#include <iostream>
#include <vector>
#include <string>

#include "media.h"
#include "videogames.h"
#include "music.h"
#include "movies.h"

using namespace std;

// ADD FUNCTION

void addMedia(vector<Media*>& database) {

    int type;

    cout << "\nWhat type of media do you want to add?" << endl;
    cout << "1. Movie" << endl;
    cout << "2. Music" << endl;
    cout << "3. Video Game" << endl;

    cout << "Enter your option: ";
    cin >> type;
    if (cin.fail()) {
      cout << "Invalid input! Please enter a number." << endl;
      cin.clear();
      cin.ignore(10000, '\n');
      return;
    }
    cin.ignore();

    // adds a movie
    if (type == 1) {

      // variables
      string title;
      string director;

      int year;
      int duration;
      int rating;

      cout << "Enter movie title: ";
      getline(cin, title);

      cout << "Enter year: ";
      cin >> year;

      //this is so that the program doesn't crash when the user enters a letter instead of a number 
      if (cin.fail()) {
	cout << "Invalid input! Please enter a number." << endl;
	cin.clear(); // clears the wrong input 
	cin.ignore(10000, '\n');
	return;
      }
      cin.ignore();

      cout << "Enter director: ";
      getline(cin, director);

      cout << "Enter duration: ";
      cin >> duration;
      if (cin.fail()) {
	cout << "Invalid input! Please enter a number." << endl;
	cin.clear();
	cin.ignore(10000, '\n');
	return;
      }
      cin.ignore();
      
      
      cout << "Enter rating out of 10: ";
      cin >> rating;
      if (cin.fail()) {
        cout << "Invalid input! Please enter a number." << endl;
        cin.clear();
        cin.ignore(10000, '\n');
        return;
      }
      
      database.push_back(new Movies(title, year, director, duration, rating));

      cout << "Movie added successfully!" << endl;
    }
    // adds  music
    else if (type == 2) {

        string title;
        string artist;
        string publisher;
        int year;
        int duration;

        cout << "Enter song title: ";
        getline(cin, title);

        cout << "Enter year: ";
        cin >> year;
	if (cin.fail()) {
	  cout << "Invalid input! Please enter a number." << endl;
	  cin.clear();
	  cin.ignore(10000, '\n');
	  return;
	}
        cin.ignore(); // removes leftover newline so the next getline works properperly

        cout << "Enter artist: ";
        getline(cin, artist);

        cout << "Enter duration: ";
        cin >> duration;
        cin.ignore();
	if (cin.fail()) {
	  cout << "Invalid input! Please enter a number." << endl;
	  cin.clear();
	  cin.ignore(10000, '\n');
	  return;
	}

        cout << "Enter publisher: ";
        getline(cin, publisher);

        database.push_back(new Music(title, year, artist, duration, publisher));

        cout << "Music added successfully!" << endl;
    }

    // addss a video game
    else if (type == 3) {

        string title;
        string publisher;
        int year;
        int rating;

        cout << "Enter game title: ";
        getline(cin, title);

        cout << "Enter year: ";
        cin >> year;
	if (cin.fail()) {
	  cout << "Invalid input! Please enter a number." << endl;
	  cin.clear();
	  cin.ignore(10000, '\n');
	  return;
	}
	cin.ignore();

        cout << "Enter publisher: ";
        getline(cin, publisher);

        cout << "Enter rating out of 10: ";
        cin >> rating;
	if (cin.fail()) {
	  cout << "Invalid input! Please enter a number." << endl;
	  cin.clear();
	  cin.ignore(10000, '\n');
	  return;
	}

        database.push_back(new VideoGames(title, year, publisher, rating));

        cout << "Video game added successfully!" << endl;
    }

    else {
        cout << "Invalid choice, please enter the right option number" << endl;
    }
}





// SEARCH FUNCTION
void search_media(const vector<Media*>& database) {

    int search_choice;

    cout << "\nHow do you want to search?" << endl;
    cout << "1. Search by title" << endl;
    cout << "2. Search by year" << endl;
    cout << "Enter your option number: ";
    cin >> search_choice;
    cin.ignore();

    bool found = false;

    // search by title
    if (search_choice == 1) {

        string search_title;

        cout << "Enter the title: ";
        getline(cin, search_title);

        for (Media* item : database) {

            if (item->getTitle() == search_title) {
                item->display();
                cout << endl;
                found = true;
            }
        }
    }

    // search by year
    else if (search_choice == 2) {

        int search_year;

        cout << "Enter the year: ";
        cin >> search_year;

        if (cin.fail()) {
            cout << "Invalid input! Please enter a number." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            return;
        }

        for (Media* item : database) {

            if (item->getYear() == search_year) {
                item->display();
                cout << endl;
                found = true;
            }
        }
    }

    else {
        cout << "Invalid search option!" << endl;
        return;
    }

    if (found == false) {
        cout << "No matching media found." << endl;
    }
}



int main() {

    
  vector<Media*> database; //vector that stores pointers to media objects

  //menu 
  int choice;

  do { //do while nloop

      cout << "Please select one of the options below: " << endl;
        cout << "\nMedia Database" << endl;
        cout << "1. Add Media" << endl;
        cout << "2. Search Media" << endl;
        cout << "3. Delete Media" << endl;
        cout << "4. Quit" << endl;
	cout << "Enter your choice: " <<endl;
	cin >> choice;
	
        if (cin.fail()) {
	  cout << "Invalid input! Please enter a number." << endl;
	  cin.clear();
	  cin.ignore(10000, '\n');
	}


	if (choice == 1) {
            addMedia(database);
        }

        else if (choice == 2) {
	  search_media(database);
	}

        else if (choice == 3) {
            cout << "Delete Media selected." << endl;
        }

        else if (choice == 4) {
            cout << "Goodbye" << endl;
        }

        else {
            cout << "Invalid choice!" << endl;
        }


    } while (choice != 4);

  // deletes all the remaining media objects 
    for (Media* item : database) { //goes thorugh each pointer in the vector
        delete item;
    }

    return 0;
}
