#pragma once
#include "CUserData.h"
class CMyList
{
public:
	CMyList();
	~CMyList();

protected:
	void ReleasList(void);
	CUserData m_Head;

public:
	CUserData* findNode(const char* pszName);
	int AddNewNode(const char* pszName, const char* pszPhone);

	void PrintAll(void);

	int RemoveNode(const char* pszName);

};

