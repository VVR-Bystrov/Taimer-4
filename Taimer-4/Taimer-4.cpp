// Taimer-4.cpp : 
//  Программа Добавление нескольких дней к текущему времени 
// 04-03-2020 Рабочая 
// Литература 
// https://prog-cpp.ru/c-time-date/
//
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#define ADD_DAYS 300
int main()
{
	struct tm *u;
	char s1[40] = { 0 }, s2[40] = { 0 };
	const time_t timer = time(NULL);
	u = localtime(&timer);
	strftime(s1, 80, "%d.%m.%Y %H:%M:%S ", u);
	printf("%s\n", s1);
	u->tm_mday += ADD_DAYS;
	time_t next = mktime(u);
	u = localtime(&next);
	strftime(s2, 80, "%d.%m.%Y %H:%M:%S ", u);
	printf("%s\n", s2);
	getchar();
	return 0;
}