#include "Activity.h"

unsigned int Activity::idGlobalCounter = 0;

Activity::Activity(std::string title, std::string note) : title(title), note(note){
    id = idGlobalCounter;
    idGlobalCounter++;
}

unsigned int Activity::getId() const { return id; }
std::string Activity::getTitle() const { return title; }
std::string Activity::getNote() const { return note; }
