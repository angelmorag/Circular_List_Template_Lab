/* Name: Angel Mora Gutierrez
* Instructor: Professor Vaughn
 * Course: MCSCI-272
 * Date: 4/26/26
 * Lab: Circular Linked List
 * Purpose: The purpose of this lab is to
 */
#include <iostream>
#include <string>
#include <limits> // Fixed the 'numeric_limits' error
#include "Media.h"
#include "Podcast.h"
#include "Song.h"
#include "LinkedList.h"

std::string getLineInput(const std::string& prompt) {
    std::string input;
    std::cout << prompt;
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    std::getline(std::cin, input);
    return input;
}

int getIntInput(const std::string& prompt) {
    int value;
    std::cout << prompt;
    while (!(std::cin >> value)) {
        std::cout << "Invalid input. Please enter an integer: ";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
    return value;
}

int main() {
    // Phase 1: Using the template with Media* pointers
    LinkedList<Media*> myPlaylist;
    int choice = 0;

    std::cout << "Welcome to the Playlist Manager (Circular Template Edition)!" << std::endl;

    myPlaylist.insert(new Song("Bohemian Rhapsody", "Queen", 355));
    myPlaylist.insert(new Podcast("The Daily: AI Ethics", "Michael Barbiero", 145));

    do {
        std::cout << "\n--- Menu ---\n1. Add Song\n2. Add Podcast\n3. Display Playlist\n4. Play Next\n5. Exit\nChoice: ";
        if (!(std::cin >> choice)) break;

        switch (choice) {
            case 1: {
                std::string t = getLineInput("Title: ");
                std::string a = getLineInput("Artist: ");
                int d = getIntInput("Duration (seconds): ");
                myPlaylist.insert(new Song(t, a, d));
                break;
            }
            case 2: {
                std::string t = getLineInput("Podcast Title: ");
                std::string h = getLineInput("Host: ");
                int ep = getIntInput("Episode #: ");
                myPlaylist.insert(new Podcast(t, h, ep));
                break;
            }
            case 3: myPlaylist.displayList(); break;
            case 4: myPlaylist.playNext(); break; // Phase 2: Circular Playback
        }
    } while (choice != 5);

    return 0;
}