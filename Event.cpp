#include "Event.h"
#include <stdexcept>

Event::Event(std::string title, std::string note, sys_minutes start, sys_minutes end) : Activity(title, note){
    if(start > end){
        throw std::invalid_argument("Errore: l'orario di fine deve essere successivo a quello di inizio");
    }

    this->start = start;
    this->end = end;
}

sys_minutes Event::getStart() const{ return start; }

sys_minutes Event::getEnd() const { return end; }

sys_days Event::getStartDay() const{
    return std::chrono::floor<std::chrono::days>(start);
}

sys_days Event::getEndDay() const{
    return std::chrono::floor<std::chrono::days>(end);
}

hh_mm_ss Event::getStartTime() const{
    auto timePassed = start - std::chrono::floor<std::chrono::days>(start);
    return std::chrono::hh_mm_ss{timePassed};
}

hh_mm_ss Event::getEndTime() const{
    auto timePassed = start - std::chrono::floor<std::chrono::days>(end);
    return std::chrono::hh_mm_ss{timePassed};
}

std::chrono::minutes Event::getDuration() const {
    return end - start;
}
