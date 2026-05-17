#include "Recurrence.h"

Recurrence::Recurrence(Frequence freq, unsigned int interval, unsigned int maxOcc) : frequence(freq), interval(interval), maxOccurrences(maxOcc) {}

std::vector<sys_minutes> Recurrence::getOccurencesInPeriod(sys_minutes startDate, sys_minutes viewLimit) const {
    std::vector<sys_minutes> nextOccurences;

    auto dateOnly = std::chrono::floor<std::chrono::days>(startDate);
    auto timeOnly = startDate - onlyDate;

    while(startDate <= viewLimit){

        switch(frequence){

                case Frequence::Daily:
                startDate += std::chrono::days(interval);
                break;

            case Frequence::Weekly:
                startDate += std::chrono::days(7 * interval);
                break;

            case Frequence::Monthly:
                auto dateOnly = std::chrono::floor<std::chrono::days>(startDate);
                auto timeOnly = startDate - onlyDate;

                std::chrono::year_month_day ymd{onlyDate};

                ymd += std::chrono::months(interval);

                if (!ymd.ok()) {
                    ymd = ymd.year() / ymd.month() / std::chrono::last;
                }

                startDate = std::chrono::sys_days{ymd} + onlyTime;
                break;

            case Frequence::Yearly:
                auto dateOnly = std::chrono::floor<std::chrono::days>(startDate);
                auto timeOnly = startDate - onlyDate;

                std::chrono::year_month_day ymd{onlyDate};

                ymd += std::chrono::years(interval);

                if (!ymd.ok()) {
                    ymd = ymd.year() / ymd.month() / std::chrono::last;
                }

                startDate = std::chrono::sys_days{ymd} + onlyTime;
                break;
        }

        nextOccurences.push_back(startDate);
    }

    return nextOccurences;

}
