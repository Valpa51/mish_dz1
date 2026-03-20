#include <iostream>
#include <geometry/Shape.h>

using namespace std;

int main() {
    geometry::Rectangle rec1(4,5);
    geometry::Shape* circle1 = new geometry::Circle(2,4,6);
    cout << rec1.getName() << endl;
    cout << circle1->getName() << endl;
    cout << rec1.getArea() << endl;
    cout << circle1->getArea() << endl;
    return 0;
}
