#pragma once
#include <string>
using namespace std;

// ============================================= Task 2 =============================================

class Circle {
private:
	float radius;

public:
	Circle(float r = 1.0f);
	float getArea();
	float getCircumference();
};

class Square {
private:
	float length;

public:
	Square(float l = 1.0f);
	float getArea();
	float getPerimeter();
};

// ============================================= Task 3 =============================================

class Character {
public:
	float health = 100, speed = 10, stamina = 10, strength = 10;
	int xp = 0;
	string name, weapon;
	bool armed = true, isAlive = true;

	void checkIsAlive();
	void displayStats();
};

extern Character npcLoop[5];
void populateNPCs();

// ============================================= Task 4 =============================================

class CharacterClass {
public:
	CharacterClass();
	CharacterClass(string n, int h, int age);
};
