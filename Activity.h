#ifndef ACTIVITY_H
#define ACTIVITY_H

#include <string>

class Activity{
private:
    static unsigned int idGlobalCounter;
    unsigned int id;
    std::string title;
    std::string note;

protected:
    Activity(std::string title, std::string note);

public:
    virtual ~Activity() = default;

    unsigned int getId() const;
    std::string getTitle() const;
    std::string getNote() const;
};

#endif // ACTIVITY_H
