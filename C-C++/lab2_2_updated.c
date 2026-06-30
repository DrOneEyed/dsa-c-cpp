#include <stdio.h>

struct date
{
	int day;
	int month;
	int year;
};

int main()
{
	struct date today, tomorrow;
	printf("Enter Todays Date:\nEnter The Day: ");
	scanf("%d", &today.day);
	printf("Enter The Month: ");
	scanf("%d", &today.month);
	printf("Enter The Year: ");
	scanf("%d", &today.year);
	if(today.month == 1)
	{
		if(today.day == 31)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 2)
	{
		if(today.year%4 == 0 && (today.year%100 != 0 || today.year%400 == 0))
		{
			if(today.day == 29)
			{
				tomorrow.day = 1;
				tomorrow.month = today.month + 1;
				tomorrow.year = today.year;
			}
			else
			{
				tomorrow.day = today.day + 1;
				tomorrow.month = today.month;
				tomorrow.year = today.year;
			}
		}
		else
		{
			if(today.day == 28)
			{
				tomorrow.day = 1;
				tomorrow.month = today.month + 1;
				tomorrow.year = today.year;
			}
			else
			{
				tomorrow.day = today.day + 1;
				tomorrow.month = today.month;
				tomorrow.year = today.year;
			}
		}
		
	}
	else if(today.month == 3)
	{
		if(today.day == 31)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 4)
	{
		if(today.day == 30)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 5)
	{
		if(today.day == 31)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 6)
	{
		if(today.day == 30)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 7)
	{
		if(today.day == 31)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 8)
	{
		if(today.day == 31)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 9)
	{
		if(today.day == 30)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 10)
	{
		if(today.day == 31)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 11)
	{
		if(today.day == 30)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	else if(today.month == 12)
	{
		if(today.day == 31)
		{
			tomorrow.day = 1;
			tomorrow.month = 1;
			tomorrow.year = today.year + 1;
		}
		else
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
	}
	printf("Tomorros Date: %d/%d/%d", tomorrow.day, tomorrow.month, tomorrow.year);
	return 0;
}
