#pragma once
class CMyList;

class CUserInterface
{
protected:
	CMyList& m_list;

public:
	CUserInterface(CMyList& rsh);
	~CUserInterface();
	
	void Add(void);
	void Search(void);
	void Remove(void);
	int PrintUI(void);
	int Run(void);
};

