#ifndef RECURRENCE_H
#define RECURRENCE_H

#include <chrono>
#include <vector>

using sys_minutes = std::chrono::sys_time<std::chrono::minutes>;

enum Frequence{
    Daily,
    Weekly,
    Monthly,
    Yearly
};

class Recurrence{
private:
    Frequence frequence;
    unsigned int interval;
    unsigned int maxOccurrences;

public:
    Recurrence(Frequence freq, unsigned int interval, unsigned int maxOcc);
    std::vector<sys_minutes> getOccurencesInPeriod(sys_minutes startDate, sys_minutes viewLimit) const;
};

#endif // RECURRENCE_H
