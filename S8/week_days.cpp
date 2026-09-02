#include<iostream>
#include <cstdint>

enum WEEK_DAYS : std::uint16_t 
{
    Monday=1U, //to start caunting from 1
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday,
    Sunday,
    WEEK_DAYS=7
};

int main()
{   
    constexpr std::uint16_t TEN_DAYS = 11;
    std::uint16_t current_day = Saturday;
    std::string day("  ");
    std::uint16_t meet_day = (current_day + TEN_DAYS) % WEEK_DAYS;
    
    switch (meet_day)
    {
    case Monday:
        /* code */
        day = "Monday";
        break;
    case Tuesday:
        day = "Tuesday";
        break;
    case  Wednesday:
        day = "Wednesday";
        break;
    case Thursday:
        day ="Thursday";
        break;
    case Friday:
        day ="Friday";
        break;
    case Saturday:
        day ="Saturday";
        break;
    case Sunday:
        day ="Sunday";
        break;

    default:
        day="HI";
        break;
    }

    std::cout<< "Meet Day: " << day << std::endl;

}