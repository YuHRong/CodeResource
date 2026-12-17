// Define a structure named "Date" with members day, month, and year. Write a C program to input two dates and find the difference in days between them.
#include <stdio.h>

struct Date
{
 int day;
 int month;
 int year;
};

int daysInMonth(int month, int year)
{
 switch (month)
 {
 case 1:
 case 3:
 case 5:
 case 7:
 case 8:
 case 10:
 case 12:
  return 31;
 case 4:
 case 6:
 case 9:
 case 11:
  return 30;
 case 2:
  if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
   return 29;
  else
   return 28;
 default:
  return -1;
 }
}

// 计算两个日期之间天数差的函数
int dateDifference(struct Date d1, struct Date d2)
{
 int days1 = d1.day + (d1.month - 1) * daysInMonth(d1.month, d1.year) + d1.year * 365;
 int days2 = d2.day + (d2.month - 1) * daysInMonth(d2.month, d2.year) + d2.year * 365;

 return days2 - days1;
}

int main(void)
{
 // 申明变量存储两个日期
 struct Date date1, date2;

 // 输入第一个日期的详细信息
 printf("Input details for Date 1 (day month year): ");
 scanf("%d %d %d", &date1.day, &date1.month, &date1.year);

 // 输入第二个日期的详细信息
 printf("Input details for Date 2 (day month year): ");
 scanf("%d %d %d", &date2.day, &date2.month, &date2.year);

 // 计算并显示两个日期之间的天数差
 int difference = dateDifference(date1, date2);

 printf("\nDifference in Days: %d\n", difference);

 return 0;
}