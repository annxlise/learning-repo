#include <iostream>
#include <cstdlib>
#include "Objects.h"
using namespace std;

Character npcLoop[5];

// ============================================= Task 2 =============================================

Circle::Circle(float r) {
	radius = r;
}

float Circle::getArea() {
	return 3.14f * radius * radius;
}

float Circle::getCircumference() {
	return 2 * 3.14f * radius;
}


Square::Square(float l) {
	length = l;
}

float Square::getArea() {
	return length * length;
}

float Square::getPerimeter() {
	return 4 * length;
}

// ============================================= Task >:3 =============================================

void Character::checkIsAlive() {
	if (health <= 0) {
		isAlive = false;
	}
}

void Character::displayStats() {
	for (int i = 0; i < 5; i++) {
		cout << "NPC " << i + 1 << " Stats:\n";
		cout << " Name: " << npcLoop[i].name << endl;
		cout << " Health: " << npcLoop[i].health << endl;
		cout << " Speed: " << npcLoop[i].speed << endl;
		cout << " Stamina: " << npcLoop[i].stamina << endl;
		cout << " Strength: " << npcLoop[i].strength << endl;
		cout << " Weapon: " << npcLoop[i].weapon << endl;
		cout << " XP: " << npcLoop[i].xp << endl;
		cout << " Armed: " << (npcLoop[i].armed ? "Yes" : "No") << endl;
		cout << " Alive: " << (npcLoop[i].isAlive ? "Yes" : "No") << endl;
		cout << "-------------------------\n";
	}
}

void populateNPCs() {
	string weapons[4] = { "Sword", "Bow", "Spear", "None" };

	for (int i = 0; i < 5; i++) {
		npcLoop[i].name = "NPC_" + to_string(i + 1);
		npcLoop[i].health = rand() % 100;
		npcLoop[i].speed = rand() % 10 + 1;
		npcLoop[i].stamina = rand() % 30 + 1;
		npcLoop[i].strength = rand() % 10;
		npcLoop[i].armed = rand() % 2;
		npcLoop[i].checkIsAlive();
	}
}

// ============================================= Task 4 =============================================

CharacterClass::CharacterClass() {
	cout << "CharacterClass object created (default constructor)" << endl;
}

CharacterClass::CharacterClass(string n, int h, int age) {
	cout << "Name: " << n << " ☆ Health: " << h << " ☆ Age: " << endl;
}
