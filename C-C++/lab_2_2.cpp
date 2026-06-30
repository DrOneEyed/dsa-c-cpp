#include <stdio.h>

struct date
{
	int day;
	int month;
	int year;
};

int flag = 0;

struct date month_odd(struct date today, struct date tomorrow)
{
	if(today.day == 31)
	{
		if(today.month == 12)
		{
			tomorrow.day = 1;
			tomorrow.month = 1;
			tomorrow.year = today.year + 1;
		}
		else
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
	}
	else
	{
		tomorrow.day = today.day + 1;
		tomorrow.month = today.month;
		tomorrow.year = today.year;
	}
	return tomorrow;
}

struct date month_even(struct date today, struct date tomorrow)
{
	if(today.day == 30)
	{
		tomorrow.day = 1;
		tomorrow.month = today.month + 1;
		tomorrow.year = today.year;
	}
	else if(today.day < 30)
	{
		tomorrow.day = today.day + 1;
		tomorrow.month = today.month;
		tomorrow.year = today.year;
	}
	else{printf("Number Of Days Cann't Be Greater Than 30, As This Month Can Only Have 30 Days At Max!");flag = 1;}
	return tomorrow;
}

struct date month_feb(struct date today, struct date tomorrow)
{
	if(today.year%4 == 0 && (today.year%100 != 0 || today.year%400 == 0))
	{
		if(today.day == 29)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else if(today.day<29)
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
		else{printf("Number Of Days Cann't Be Greater Than 29, As It is A Leap Year!");flag = 1;}
	}
	else
	{
		if(today.day == 28)
		{
			tomorrow.day = 1;
			tomorrow.month = today.month + 1;
			tomorrow.year = today.year;
		}
		else if(today.day<28)
		{
			tomorrow.day = today.day + 1;
			tomorrow.month = today.month;
			tomorrow.year = today.year;
		}
		else{printf("Number Of Days Cann't Be Greater Than 28, As It is Not A Leap Year!");flag = 1;}
	}
	return tomorrow;
}

int main()
{
	struct date today, tomorrow;
	printf("Enter Todays Date:\nEnter The Day: ");
	scanf("%d", &today.day);
	printf("Enter The Month: ");
	scanf("%d", &today.month);
	printf("Enter The Year: ");
	scanf("%d", &today.year);
	if(today.day<=31 && today.day >= 1 && today.year >= 0)
	{
		switch(today.month)
		{
			case 1:
				tomorrow = month_odd(today, tomorrow);
				break;
			case 2:
				tomorrow = month_feb(today, tomorrow);
				break;
			case 3:
				tomorrow = month_odd(today, tomorrow);
				break;
			case 4:
				tomorrow = month_even(today, tomorrow);
				break;
			case 5:
				tomorrow = month_odd(today, tomorrow);
				break;
			case 6:
				tomorrow = month_even(today, tomorrow);
				break;
			case 7:
				tomorrow = month_odd(today, tomorrow);
				break;
			case 8:
				tomorrow = month_odd(today, tomorrow);
				break;
			case 9:
				tomorrow = month_even(today, tomorrow);
				break;
			case 10:
				tomorrow = month_odd(today, tomorrow);
				break;
			case 11:
				tomorrow = month_even(today, tomorrow);
				break;
			case 12:
				tomorrow = month_odd(today, tomorrow);
				break;
			default:
				flag = 1;
				printf("Invalid Number Of Month!\nQuiting The Program!");
				break;
		}
		if(flag == 0){printf("Tomorrow's Date: %d/%d/%d", tomorrow.day, tomorrow.month, tomorrow.year);}
	}
	else if(today.day < 1 || today.day > 31){printf("Invalid Number Of Day!\nQuiting The Program!");}
	else if(today.year < 0){printf("Invalid Number Of Year!\nYear Can Not Be Negative!\nQuiting The Program!");}
	return 0;
}

