//
// Created by angel on 4/26/2026.
//

#ifndef CIRCULAR_LIST_TEMPLATE_LAB_MEDIA_H
#define CIRCULAR_LIST_TEMPLATE_LAB_MEDIA_H
#include <string>

#include <string>

class Media {
protected:
    std::string title;
    int durationSeconds;

    Media(const std::string& t, int d) : title(t), durationSeconds(d) {}

public:
    virtual std::string toString() const = 0;
    virtual void play() const = 0;
    virtual ~Media() = default;

    // Declarations only (logic is in Media.cpp)
    std::string getTitle() const;
    void setTitle(const std::string& t);
    int getDuration() const;
    void setDuration(int d);
};

#endif //CIRCULAR_LIST_TEMPLATE_LAB_MEDIA_H