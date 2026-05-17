#ifndef REMINDER_H
#define REMINDER_H

#include "Activity.h"
#include <chrono>

using namespace std::chrono;

class Reminder : public Activity{
private:
    system_clock::time_point triggerTime;

public:
    Reminder(std::string title, std::string note, system_clock::time_point triggerTime);
    system_clock::time_point getTriggerTime() const;
};

#endif // REMINDER_H
