#include "dayOfYear.h"


namespace YooSeoyoung2693186
{
    class date : public dayOfYear
    {
        int year;
        void testYear()
        {
            if (year <= 0)
            {
                std::cout << "Invalid year\n";
                std::exit(1);
            }
        }
    public:
        date(int y = 2026, int m = 1, int d = 1):dayOfYear{m,d},year{y}{testYear();}
        int getYear() const {return year;}
        void setYear(int y) {year = y; testYear();}
        void print(std::ostream& os = std::cout) const
        {
            os.width(4); os << year << ", ";
            dayOfYear::print(os);
        }
        friend std::ostream& operator<<(std::ostream& os, const date& d)
        {
            d.print(os);
            return os;
        }
        friend std::istream& operator>>(std::istream& is, date& d)
        {
            std::cout << "Enter year: ";
            is >> d.year; d.testYear();
            is >> static_cast<dayOfYear&>(d);
            return is;
        }
    };
}