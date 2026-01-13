#include<stdio.h>

int first_day(int year)
{
	int day,total_days,leap_year_count=0;
	total_days = year-2000;
	total_days*=365;
	for(int i=2000;i<year;i++)
	{
		if((i%400==0)&&(i%100==0))
			++leap_year_count;
		else if((i%100!=0)&&(i%4==0))
			++leap_year_count;
	}
	total_days+=leap_year_count;
	day=total_days%7;
	return day;
}

int day_convert(int day)
{
	switch(day)
	{
		case 0:
			return 6;
		case 1:
			return 0;
		case 2:
			return 1;
		case 3:
			return 2;
		case 4:
			return 3;
		case 5:
			return 4;
		case 6:
			return 5;
	}
}

int leap_not(int year)
{
	if((year%100==0)&&(year%400==0))
		return 1;
	else if((year%100!=0)&&(year%4==0))
		return 1;
	else
		return 0;
}

int calender_print(int first_day,int last)
{
	int day = first_day;

	printf("S   M   T   W   T   F   S\n");
	for(int i=0;i<first_day;i++)
		printf("    ");
	for(int i=1;i<=last;i++)
	{
		if(i<10)
			printf("%d   ",i);
		else
			printf("%d  ",i);
		day++;
			if(day==7)
			{
				printf("\n");
				day=0;
			}
	}
	printf("\n\n");
	return day;
}

int last_day(int month,int leap)
{
	switch(month)
	{
		case 0:
			printf("January\n");
			return 31;
		case 1:
			printf("February\n");
			if(leap==1)
				return 29;
			else
				return 28;
		case 2:
			printf("March\n");
			return 31;
		case 3:
			printf("April\n");
			return 30;
		case 4:
			printf("May\n");
			return 31;
		case 5:
			printf("June\n");
			return 30;
		case 6:
			printf("July\n");
			return 31;
		case 7:
			printf("August\n");
			return 31;
		case 8:
			printf("September\n");
			return 30;
		case 9:
			printf("October\n");
			return 31;
		case 10:
			printf("November\n");
			return 30;
		case 11:
			printf("December\n");
			return 31;
	}

}

int main()
{
	int year,day,leap,last;
	printf("Enter year above 2000\n");
	scanf("%d",&year);
	day = first_day(year);
	day = day_convert(day);
	leap = leap_not(year);
	for(int i=0;i<12;i++)
	{
		last=last_day(i,leap);
		day=calender_print(day,last);
	}
}
