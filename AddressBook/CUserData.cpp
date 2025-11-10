#include "pch.h"
#include "CUserData.h"

CUserData::CUserData(): szName(nullptr), szPhone(nullptr), pNext(nullptr) {
	std::cout << "CUser Generated~\n";
}

//move Contructor
CUserData::CUserData(CUserData&& u) noexcept: szName(u.szName), szPhone(u.szPhone), pNext(u.pNext) {
	u.pNext = nullptr;
	u.szName = nullptr;
	u.szPhone = nullptr;
}

CUserData::~CUserData() {
	if (szName != nullptr) delete[] szName;
	if (szPhone != nullptr) delete[] szPhone;
}