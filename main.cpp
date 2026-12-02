"""
Avani Lakhotia
ADD DATE
ADD DESCRIPTION
"""


/*
  Avani Lakhotia

  Classes and Inheritance Assignment
  Media Database
*/

#include <iostream>
#include <vector>
#include <string>

#include "media.h"
#include "videoGames.h"
#include "music.h"
#include "movies.h"

using namespace std;

int main() {

    
  vector<Media*> database; //vector that stores pointers to media objects

  //menu 
  int choice;

  do { //do while loop

      cout << "Please select one of the options below: " << endl;
        cout << "\nMedia Database" << endl;
        cout << "1. Add Media" << endl;
        cout << "2. Search Media" << endl;
        cout << "3. Delete Media" << endl;
        cout << "4. Quit" << endl;
	
        cin >> choice;

    } while (choice != 4);


    for (Media* item : database) { //goes thorugh each pointer in the vector
        delete item;
    }

    return 0;
}
