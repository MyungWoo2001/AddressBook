#pragma once
class CUserData
{
	friend class CMyList;

public:
	CUserData();
	CUserData(CUserData&&) noexcept;
	~CUserData();

	const char* GetName(void) const { return szName; }
	const char* GetPhone(void) const { return szPhone; }
	const CUserData* GetNext(void) const { return pNext; }

protected:
	char* szName;
	char* szPhone;
	CUserData* pNext;

	static int nUserDataCounter;
};

