
/*
  Avani Lakhotia
  Classes and Inheritance
  This assignment is all about classes. I have created a database that includes multiple media sets where I user can include as many media sets as they would like, then either search or delete it. 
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
      
      // varaibels 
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
	if (cin.fail()) {
	  cout << "Invalid input! Please enter a number." << endl;
	  cin.clear();
	  cin.ignore(10000, '\n');
	  return;
	}

	cin.ignore();

        cout << "Enter publisher: ";
        getline(cin, publisher);

        database.push_back(new Music(title, year, artist, duration, publisher));

        cout << "Music added successfully!" << endl;
    }

    // adds a video game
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

    // searches by title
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

    // searches by year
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


// DELETE FUNCTION
void delete_media(vector<Media*>& database) {

    int search_choice;

    cout << "\nHow do you want to find the media you want to delete?" << endl;
    cout << "1. Search by title" << endl;
    cout << "2. Search by year" << endl;
    cout << "Enter your option: ";

    cin >> search_choice;

    if (cin.fail()) {
        cout << "Invalid input! Please enter a number." << endl;
        cin.clear();
        cin.ignore(10000, '\n');
        return;
    }

    cin.ignore();

    vector<Media*> matches;

    // searchs by title
    if (search_choice == 1) {

        string search_title;

        cout << "Enter the title: ";
        getline(cin, search_title);

        for (Media* item : database) {

            if (item->getTitle() == search_title) {
                matches.push_back(item);
            }
        }
    }

    // searchs by year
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
                matches.push_back(item);
            }
        }
    }

    else {
        cout << "Invalid search option!" << endl;
        return;
    }

    // checks if any matching media was found
    if (matches.empty()) {
        cout << "No matching media found." << endl;
        return;
    }

    // display matching media
    cout << "\nMatching media:" << endl;

    for (int i = 0; i < matches.size(); i++) {

        cout << "\n" << i + 1 << "." << endl;
        matches[i]->display();
    }

    // asks which media to delete
    int delete_choice;

    cout << "\nEnter the number of the media you want to delete: ";
    cin >> delete_choice;

    if (cin.fail()) {
        cout << "Invalid input! Please enter a number." << endl;
        cin.clear();
        cin.ignore(10000, '\n');
        return;
    }

    if (delete_choice < 1 || delete_choice > matches.size()) {
        cout << "Invalid selection!" << endl;
        return;
    }

    // confirms deletion
    string confirmation;

    cout << "Are you sure you want to delete this media? (yes/no): ";
    cin >> confirmation;

    if (confirmation == "yes") {

        Media* selected_media = matches[delete_choice - 1];

        // finds and removes the selected media from the database
        for (int i = 0; i < database.size(); i++) {

            if (database[i] == selected_media) {

                delete database[i];
                database.erase(database.begin() + i);

                cout << "Media deleted successfully!" << endl;
                break;
            }
        }
    }

    else if (confirmation == "no") {
        cout << "Deletion cancelled." << endl;
    }
    else {
      cout << "Invalid Choice" << endl;

    }
}


int main() {

    
  vector<Media*> database; //vector that stores pointers to media objects

  //menu 
  int choice;

  do { //do while nloop

    // menu options 
    cout << "Please select one of the options below: " << endl;
        cout << "\nMedia Database" << endl;
        cout << "1. Add Media" << endl;
        cout << "2. Search Media" << endl;
        cout << "3. Delete Media" << endl;
        cout << "4. Quit" << endl;
	cout << "Enter your choice: " <<endl;
	choice = 0;
	cin >> choice;

	//validation check
        if (cin.fail()) {
	  cout << "Invalid input! Please enter a number." << endl;
	  cin.clear();
	  cin.ignore(10000, '\n');
	  continue;
	}


	if (choice == 1) {
            addMedia(database);
        }

        else if (choice == 2) {
	  search_media(database);
	}

        else if (choice == 3) {
            delete_media(database);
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
