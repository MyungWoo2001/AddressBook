#include "pch.h"
#include "CUserInterface.h"
#include "CMyList.h"

CUserInterface::CUserInterface(CMyList& rsh): m_list(rsh) {

	std::cout << "Interface Generated~\n";
}
CUserInterface::~CUserInterface() {
	std::cout << "Interface Closed~\n";
}

void CUserInterface::Add() {
	char* name = new char();
	char* phone = new char();

	std::cout << "Enter user name:";
	std::cin >> name;

	std::cout << "Enter user phone:";
	std::cin >> phone;

	m_list.AddNewNode(name, phone);
}

void CUserInterface::Search() {
	char* name = new char();
	std::cout << "Enter name: ";
	std::cin >> name;

	CUserData* user = m_list.findNode(name);
	if (user != nullptr) {
		std::cout << "Name: " << user->GetName() << ", Phone: " << user->GetPhone() << std::endl;
	}
	else {
		std::cout << "User not found!\n";
	}

}

void CUserInterface::Remove() {
	char* name = new char();
	std::cout << "Enter name: ";
	std::cin >> name;

	int res = m_list.RemoveNode(name);
	if (res == 0) {
		std::cout << "User not found\n";
	}
}

int CUserInterface::PrintUI() {
	int n_input = 0;

	std::cout << "[1]Add \t [2]Search \t [3]Print all \t [4]Remove \t [0]Exit:   ";
	std::cin >> n_input;

	return n_input;
}

int CUserInterface::Run() {
	int m_menu = 0;

	while ((m_menu = PrintUI()) != 0) {
		switch (m_menu) {
		case 1:
			Add();
			break;
		case 2:
			Search();
			break;

		case 3:
			m_list.PrintAll();
			break;

		case 4:
			Remove();
			break;

		default:
			std::cout << "Invalid option!\n";
			break;
		}
	}
	return 0;
}