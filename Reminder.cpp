#include "Reminder.h"

Reminder::Reminder(std::string title, std::string note, system_clock::time_point triggerTime) : Activity(title, note), triggerTime(triggerTime) { }

system_clock::time_point Reminder::getTriggerTime() const { return triggerTime; }
