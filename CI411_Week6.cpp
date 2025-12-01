// Aster Fyfe

#include <iostream>
#include "Objects.h"
using namespace std;


int main()
{
    Circle c1(3.0f);
    Circle c2(6.7f);

    cout << "Circle 1 area: " << c1.getArea() << endl;
    cout << "Circle 1 circumference: " << c1.getCircumference() << endl << "Wow! So rotund, like pibble !! :O" << endl << endl;
    cout << "Circle 2 area: " << c2.getArea() << endl;
    cout << "Circle 2 circumference: " << c2.getCircumference() << endl << "6 7??? Hahaha!" << endl << endl;

    Square s1(4.0f);
    Square s2(10.0f);

    cout << "Square 1 area: " << s1.getArea() << endl;
    cout << "Square 1 perimeter: " << s1.getPerimeter() << endl << endl;
    cout << "Square 2 area: " << s2.getArea() << endl;
    cout << "Square 2 perimeter: " << s2.getPerimeter() << endl << endl << endl;

    populateNPCs();
    npcLoop[0].displayStats();

    CharacterClass a;
    CharacterClass b("Pibble", 90, 1);

    return 0;
}
