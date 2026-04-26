//
// Created by angel on 4/26/2026.
//

#ifndef CIRCULAR_LIST_TEMPLATE_LAB_PODCAST_H
#define CIRCULAR_LIST_TEMPLATE_LAB_PODCAST_H

#include "Media.h"

class Podcast : public Media {
private:
    std::string host;
    int episodeNumber;
public:
    Podcast(const std::string& t, const std::string& h, int ep)
        : Media(t, 0), host(h), episodeNumber(ep) {}
    std::string toString() const override;
    void play() const override;
};


#endif //CIRCULAR_LIST_TEMPLATE_LAB_PODCAST_H