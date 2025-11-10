#include "pch.h"
#include "CMyList.h"

CMyList::CMyList(): m_Head() {} 

CMyList::~CMyList() {
	this->ReleasList();
}

CUserData* CMyList::findNode(const char* pszName) {
	CUserData* current = m_Head.pNext;
	while (current != nullptr) {
		if (strcmp(current->szName, pszName) == 0) {
			return current;
		}
		current = current->pNext;
	}

	return nullptr;
}

int CMyList::AddNewNode(const char* pszName, const char* pszPhone) {

	CUserData* newUser = new CUserData();
	newUser->szName = new char[sizeof(pszName) + 1];
	strcpy_s(newUser->szName, sizeof(pszName) + 1, pszName);
	newUser->szPhone = new char[sizeof(pszPhone) + 1];
	strcpy_s(newUser->szPhone, sizeof(pszPhone) + 1, pszPhone);

	newUser->pNext = m_Head.pNext;
	if (!m_Head.pNext) {
		m_Head.pNext = newUser;
	}
	m_Head.pNext = newUser;

	return 1;
}

void CMyList::PrintAll() {
	CUserData* current = m_Head.pNext;
	while (current != nullptr) {
		std::cout << "Name: " << current->szName << ", Phone: " << current->szPhone << std::endl;
		current = current->pNext;
	}
}

int CMyList::RemoveNode(const char* pszName) {
	CUserData* current = m_Head.pNext;
	CUserData* del = nullptr;
	CUserData* prev = &m_Head;
	while (current != nullptr) {
		if (strcmp(current->szName, pszName) == 0) {
			del = current;
			prev->pNext = current->pNext;
			std::cout << "Delete user: " << del->szName << std::endl;
			delete del;
			return 1;
		}
		prev = current;
		current = current->pNext;

	}
	return 0;
}

void CMyList::ReleasList() {
	CUserData* cur = m_Head.pNext;
	CUserData* del = nullptr;

	while (cur != nullptr) {
		del = cur;
		cur = cur->pNext;
		delete del;
	}
	m_Head.pNext = nullptr;
}
