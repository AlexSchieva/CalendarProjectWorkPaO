#ifndef EVENT_H
#define EVENT_H

#include "Activity.h"
#include <chrono>
#include <string>

using sys_minutes = std::chrono::sys_time<std::chrono::minutes>;
using sys_days = std::chrono::sys_time<std::chrono::days>;
using hh_mm_ss = std::chrono::hh_mm_ss<std::chrono::minutes>;

class Event : public Activity{
private:
    sys_minutes start;
    sys_minutes end;

public:
    Event(std::string title, std::string note, sys_minutes start, sys_minutes end);

    sys_minutes getStart() const;
    sys_minutes getEnd() const;

    sys_days getStartDay() const;
    sys_days getEndDay() const;

    hh_mm_ss getStartTime() const;
    hh_mm_ss getEndTime() const;

    std::chrono::minutes getDuration() const;
};

#endif // EVENT_H
