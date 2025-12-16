#include <iostream>
#include <vector>
using namespace std;

class Point
{
    int x;
    int y;

public:
    Point() : x(0), y(0) {}
    Point(int a, int b) : x(a), y(b) {}

    void Print()
    {
        cout << "X: " << x << " Y: " << y << endl;
    }

    friend ostream& operator<<(ostream& os, const Point& obj);

    bool operator>(int a)
    {
        return (x > a && y > a);
    }

    Point& operator+=(int value)
    {
        x += value;
        y += value;
        return *this;
    }
};

ostream& operator<<(ostream& os, const Point& obj)
{
    os << "X: " << obj.x << "\tY: " << obj.y << endl;
    return os;
}

int main()
{
    setlocale(0, "ru");
    vector<Point> arr;

    arr.push_back(Point(1, 2));
    arr.push_back(Point(-3, -4));
    arr.push_back(Point(5, 3));
    arr.push_back(Point(10, 20));
    arr.push_back(Point(-1, 5));

    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
    {
        cout << *ptr;
    }
    cout << endl;

    arr.push_back(Point(12, 455));
    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
    {
        cout << *ptr;
    }
    cout << endl;

    for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
    {
        if (*ptr > 0)
        {
            cout << "Point coordinates are positive\n";
        }
        else
        {
            cout << "Coordinates <= 0\n";
        }
    }
    cout << endl;
}
