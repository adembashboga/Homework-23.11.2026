
#include <iostream>
using namespace std;

namespace Math
{
    class Drob
    {
    public:
        int chyselnyk;
        int znamennyk;

        Drob(int a, int b)
        {
            chyselnyk = a;
            znamennyk = b;
        }

        void Show()
        {
            cout << "Дробь: " << chyselnyk << "/" << znamennyk << endl;
        }
    };
}

namespace Geometry
{
    class Point
    {
    public:
        int x, y;

        Point(int a, int b)
        {
            x = a;
            y = b;
        }

        void Show()
        {
            cout << "Точка 2D: (" << x << ", " << y << ")" << endl;
        }
    };

    class Point3D
    {
    public:
        int x, y, z;

        Point3D(int a, int b, int c)
        {
            x = a;
            y = b;
            z = c;
        }

        void Show()
        {
            cout << "Точка 3D: (" << x << ", " << y << ", " << z << ")" << endl;
        }
    };
}

int main()
{
    Math::Drob d(5, 10);
    Geometry::Point p(3, 7);
    Geometry::Point3D p3(2, 4, 6);

    d.Show();
    p.Show();
    p3.Show();
}