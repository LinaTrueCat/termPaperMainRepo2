#ifndef ADMIN_H
#define ADMIN_H
#include <iostream>
using namespace std;

class Admin {
private:
	string password;
	string name;
public:
	Admin(string p, string name);
	~Admin();
	void showStatus();
};