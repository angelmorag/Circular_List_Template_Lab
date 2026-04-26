//
// Created by angel on 4/26/2026.
//

#include "Media.h"

std::string Media::getTitle() const { return title; }
void Media::setTitle(const std::string& t) { title = t; }
int Media::getDuration() const { return durationSeconds; }
void Media::setDuration(int d) { durationSeconds = d; }