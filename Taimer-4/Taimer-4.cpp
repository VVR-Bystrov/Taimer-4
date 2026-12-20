// Taimer-4.cpp : 
//  Программа Добавление нескольких дней к текущему времени 
// 04-03-2020 Рабочая 
// Литература 
// https://prog-cpp.ru/c-time-date/
//
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#define ADD_DAYS 365 // Количество дней  "после" или  "до" текущей даты

int main()
{
	struct tm* u, * p;
	char s1[40] = {0 }, s2[40] = { 0 };
	const time_t timer = time(NULL);
	u = localtime(&timer);    // текущая дата
	p = u;
	strftime(s1, 80, "%d.%m.%Y %H:%M:%S ", u);
	printf("%s\n", s1);
	u->tm_mday += ADD_DAYS;   // после текущей даты 
	time_t next = mktime(u);
	u = localtime(&next);
	strftime(s2, 80, "%d.%m.%Y %H:%M:%S ", u);
	printf("%s\n", s2);
	p->tm_mday -= ADD_DAYS * 2;   // до текущей даты
	time_t previous = mktime(p);
	p = localtime(&previous);
	strftime(s2, 80, "%d.%m.%Y %H:%M:%S ", p);
	printf("%s\n", s2);
	getchar();
	return 0;
}