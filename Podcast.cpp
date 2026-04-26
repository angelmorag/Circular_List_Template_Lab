//
// Created by angel on 4/26/2026.
//

#include "Podcast.h"
#include <iostream>
#include <sstream>

std::string Podcast::toString() const {
    std::stringstream ss;
    ss << "Podcast: " << title << " | Host: " << host << " | Ep #: " << episodeNumber;
    return ss.str();
}

void Podcast::play() const {
    std::cout << "🎙️ Resuming episode " << episodeNumber << ": " << title << " 🎙️" << std::endl;
}