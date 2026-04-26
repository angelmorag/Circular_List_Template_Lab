//
// Created by angel on 4/26/2026.
//

#include "Song.h"
#include <iostream>
#include <sstream>
#include <iomanip> // For setfill and setw

std::string Song::toString() const {
    std::stringstream ss;
    int mins = durationSeconds / 60;
    int secs = durationSeconds % 60;

    ss << "Song: " << title << " | Artist: " << artist << " | Duration: "
       << mins << ":" << std::setfill('0') << std::setw(2) << secs;

    return ss.str();
}

void Song::play() const {
    std::cout << "🎵 Now playing: " << title << " by " << artist << " 🎵" << std::endl;
}