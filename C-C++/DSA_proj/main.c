#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <stdlib.h>
#include <windows.h>

struct person
{
    char name[35];
    char address[50];
    char father_name[35];
    char mother_name[30];
    long int mble_no;
    char sex[8];
    char mail[100];
    char reg_no[20];
};

void menu();
void got();
void start();
void back();
void addrecord();
void listrecord();
void modifyrecord();
void deleterecord();
void searchrecord();

int main()
{
    system("Color 0A");
    start();
    return 0;
}
void back()
{
    start();
}
void start()
{
    menu();
}
void menu()
{
    system("cls");
    printf("\tWELCOME TO PHONEBOOK");
    printf("\n\t\tMENU\n");
    printf("\t1.Add New Contact\n\t2.Show All Contacts\n\t3.Modify A Contact\n\t4.Search A Contact\n\t5.Delete A Contact\n\t6.Exit\n");
    
    switch(getch())
    {
        case '1':
            addrecord();
            break;
        case '2':
            listrecord();
            break;
        case '3':
            modifyrecord();
            break;
        case '4':
            searchrecord();
            break;
        case '5':
            deleterecord();
            break;
        case '6':
            system("cls");
            exit(0);
            break;
        default:
            system("cls");
            printf("\nEnter 1 to 6 only");
            printf("\n Enter any key");
            getch();
            menu();
    }
}

void addrecord()
{
    system("cls");
    FILE *f;
    struct person p;
    f=fopen("contact.txt","ab+");
    printf("Add New Contact!");
    printf("\nEnter Name: ");
    got(p.name);
    printf("\nEnter The Address: ");
    got(p.address);
    printf("\nEnter father Name: ");
    got(p.father_name);
    printf("\nEnter Mother name: ");
    got(p.mother_name);
    printf("\nEnter Phone No.:");
    scanf("%ld",&p.mble_no);
    printf("Enter Gender:");
    got(p.sex);
    printf("\nEnter E-mail:");
    got(p.mail);
    printf("\nEnter Registraion No:");
    got(p.reg_no);
    fwrite(&p,sizeof(p),1,f);
    fflush(stdin);
    printf("\nContact Saved");
    fclose(f);
    printf("\nPress Enter To Return To Menu");
	getch();
    system("cls");
    menu();
}

void listrecord()
{
    struct person p;
    FILE *f;
    f=fopen("contact.txt","rb");
    if(f==NULL)
    {
        printf("\nFile opening error in listing!!!");
        exit(1);
    }
    printf("Saved Contacts!");
    while(fread(&p,sizeof(p),1,f)==1)
    {
        printf("\n\tContact: \n");
        printf("\nName: %s\nAddress: %s\nFather Name: %s\nMother Name: %s\nMobile No: %ld\nGender: %s\nE-mail: %s\nRegistration No: %s",p.name,p.address,p.father_name,p.mother_name,p.mble_no,p.sex,p.mail,p.reg_no);
    }
    fclose(f);
    printf("\nPress Enter To Return To Menu");
    getch();
    system("cls");
    menu();
}

void searchrecord()
{
    struct person p;
    FILE *f;
    char name[100];

    f=fopen("contact.txt","rb");
    if(f==NULL)
    {
        printf("\nError In Opening File!!!");
        exit(1);
    }
    printf("Search!");
    printf("\nEnter Name:\n");
    got(name);
    while(fread(&p,sizeof(p),1,f)==1)
    {
        if(strcmp(p.name,name)==0)
        {
            printf("\n\tDetail Information About %s",name);
            printf("\nName: %s\nAddress: %s\nFather Name: %s\nMother Name: %s\nMobile No: %ld\nGender: %s\nE-mail: %s\nRegistration No:%s",p.name,p.address,p.father_name,p.mother_name,p.mble_no,p.sex,p.mail,p.reg_no);
        }
            else
            printf("File Not Found");
    }
    fclose(f);
    printf("\nPress Enter To Return To Menu");
    getch();
    system("cls");
    menu();
}
void deleterecord()
{
    struct person p;
    FILE *f,*ft;
	int flag;
	char name[100];
	f=fopen("contact.txt","rb");
    printf("Delete Contact!");
	if(f==NULL)
	{
		printf("CONTACT'S DATA NOT ADDED YET.");
	}
	else
	{
        printf("Delete Contact!");
		ft=fopen("temp.txt","wb+");
		if(ft==NULL)
        {
            printf("File Opaning Error!!!");
        }
        else
        {
            printf("Enter Name:");
            got(name);
            fflush(stdin);
            while(fread(&p,sizeof(p),1,f)==1)
            {
                if(strcmp(p.name,name)!=0)
                {
                    fwrite(&p,sizeof(p),1,ft);
                }
                if(strcmp(p.name,name)==0)
                {
                    flag=1;
                }
            }
            fclose(f);
            fclose(ft);
            if(flag!=1)
            {
                printf("NO CONACT'S RECORD TO DELETE.");
                remove("temp.txt");
            }
            else
            {
                remove("contact.txt");
                rename("temp.txt","contact.txt");
                printf("RECORD DELETED SUCCESSFULLY.");
            }
        }
    }
    printf("\nPress Enter To Return To Menu");
	getch();
    system("cls");
    menu();
}

void modifyrecord()
{
    int c;
    FILE *f;
    int flag=0;
    struct person p,s;
	char  name[50];
	f=fopen("contact.txt","rb+");
	if(f==NULL)
	{
		printf("CONTACT'S DATA NOT ADDED YET.");
        exit(1);
	}
	else
	{
	    system("cls");
        printf("Modify Contact!");
		printf("\nEnter Name:\n");
        got(name);
        while(fread(&p,sizeof(p),1,f)==1)
        {
            if(strcmp(name,p.name)==0)
            {
                printf("\nEnter The Address: ");
                got(p.address);
                printf("\nEnter father Name: ");
                got(p.father_name);
                printf("\nEnter Mother name: ");
                got(p.mother_name);
                printf("\nEnter Phone No.:");
                scanf("%ld",&p.mble_no);
                printf("Enter Gender:");
                got(p.sex);
                printf("\nEnter E-mail:");
                got(p.mail);
                printf("\nEnter Registraion No:");
                got(p.reg_no);
                fseek(f,-sizeof(p),SEEK_CUR);
                fwrite(&s,sizeof(p),1,f);
                flag=1;
                break;
            }
            fflush(stdin);
        }
        if(flag==1)
        {
            printf("\nContact Modified");
        }
        else
        {
            printf("\nContact Not Found");
        }
    }
    fclose(f);
    printf("\nPress Enter To Return To Menu");
	getch();
    system("cls");
	menu();
}

void got(char *name)
{
    int i=0,j;
    char c,ch;
    do
    {
        c=getch();
        if(c!=8 && c!=13)
        {
            *(name+i)=c;
            putch(c);
            i++;
        }
        if(c==8)
        {
            if(i>0){i--;}
            system("cls");
            for(j=0;j<i;j++)
            {
                ch=*(name+j);
                putch(ch);
            }
        }
    }while(c!=13);
    *(name+i)='\0';
}
