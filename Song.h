//
// Created by angel on 4/26/2026.
//

#ifndef CIRCULAR_LIST_TEMPLATE_LAB_SONG_H
#define CIRCULAR_LIST_TEMPLATE_LAB_SONG_H


#include "Media.h"

class Song : public Media {
private:
    std::string artist;
public:
    Song(const std::string& t, const std::string& a, int d) : Media(t, d), artist(a) {}
    std::string toString() const override;
    void play() const override;
};


#endif //CIRCULAR_LIST_TEMPLATE_LAB_SONG_H