#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include <time.h>

//creating  Student Structure
struct Student
{
    char RFID[10];
    int ID;
    char name[50];
};
struct StudentInfo
{
    char S_RFID[10];
    int ID;
    char name[50];
};

//creating  Faculty Structure
struct FacultyInfo
{
    char F_RFID[10];
    char name[50];
    int course[50][50];
};

//gloval variable
int totalStudent=0;//count student
char FacultyName[50]="";//Faculty Name
char CourseName[50]="";//Course Name
int day;
//functions
void AC_Con();//Function for AC Control
void Light_Controll();//function for Light control
void ClassTimer();//function for classTimer
void Display();// Function for Display
void Attendence(struct StudentInfo SI[],struct tm tm);// function for Attendence

int main()//setup
{
    //initializing Variables
    int AC = 0;
    int Light = 0;
    char ID[8];


    //Time Library for Date,Time & Counting
    time_t t;
    t = time(NULL);
    struct tm tm = *localtime(&t);
    int day=0,period;


    //initializing day
    /* if(tm.tm_mday== 1)
     {
         day = 1;
     }
     else if(tm.tm_mday== 2)
     {
         day = 2;
     }
     else if(tm.tm_mday== 4)
     {
         day = 3;
     }
     else if(tm.tm_mday== 5)
     {
         day = 5;
     }
    */

    //including Structure Data from txt files
    struct Student S[100];
    struct StudentInfo SI[100];
    struct FacultyInfo FCI[10];


    // Scanning Students Information
    FILE *fp1;
    fp1=fopen("Student.txt","r");
    for(int i = 0; i<10; i++)
    {
        fscanf(fp1,"%s",&S[i].RFID);
        fscanf(fp1,"%d",&S[i].ID);
        fscanf(fp1,"%s",&S[i].name);

    }
    fclose(fp1);

    // Scanning Faculty Information

    FILE *fp2;
    fp2=fopen("Facultycode.txt","r");
    for(int i = 0; i<10; i++)
    {
        fscanf(fp2,"%s",&FCI[i].F_RFID);
        fscanf(fp2,"%s",&FCI[i].name);

        for(int j = 0; j<4; j++)
        {
            for(int k = 0; k<4; k++)
            {
                fscanf(fp2,"%d",&FCI[i].course[j][k]);
            }
        }
    }
    fclose(fp2);
    Display();
}

void loop()
{
    Display();
    char rfid[20];
    gets(rfid);// Scan RFID

    int j = 0;
//Removing Space from ID
    for (int i = 0; rfid[i] != '\0'; i++)
    {
        if (rfid[i] != ' ')
        {
            rfid[j] = rfid[i];
            j++;
        }
    }
    rfid[j] = '\0';


    //Searching/ Comparing ID with Student
    for(int i = 0; i<10; i++)
    {
        int Cmp = strcmp(rfid,S[i].RFID);
        if(Cmp == 0)
        {
            // if ID match,than assign student info to StudentInfo Structure for Attendance
            SI[totalStudent].S_RFID[] = S[i].RFID[];
            SI[totalStudent].ID[] = S[i].ID[];
            SI[totalStudent].name[] =S[i].name[];

            //Counting Students attending in the class
            totalStudent++;

            // AC controlling code
            // Calling AC Control Class/Function
            AC_Con(AC);

            //Light Controlling Code
            //Calling Light Control function
            Light_Controll(Light);
            Display();
        }
    }

    //Searching/ Comparing ID with Faculty
    for(int i = 0; i<10; i++)
    {
        int Cmp=strcmp(rfid,FCI[i].F_RFID);
        if(Cmp==0)
        {
            // if ID match with Faculty than display Name and course
            FacultyName=FCI[i].name[];
            CourseName=FCI[i].course[day][period]);

        }
    }

    Display();
}



void AC_Con(int x)
{

    if(x>=26)
    {
        //AC on
        printf("\nAC ON");
    }
    else if(x <=19)
    {
        //AC off
        printf("\nAC OFF");
    }
    else if(x = 0)
    {
        printf("\nTemperature Scanning Error");
    }
    else
    {
        printf("\nTemperature is OK");
    }
}
void Light_Controll(int y)
{

    if(y=0)
    {
        //Light on
        printf("\nLight turned ON");
    }
    else if(y = 1)
    {
        //Light off
        printf("\nLight turned OFF");
    }
    else
    {
        printf("\nLight Scanning Error");
    }
}

void Attendance(struct StudentInfo SI[],struct tm tm)
{
    FILE *fp;
    fp=fopen("Attendance.txt","a");

    fprintf(fp, "Course Name - %s\n",CourseName);
    fprintf(fp, "Current Date: %d-%d-%d\n", tm.tm_mday, tm.tm_mon+1, tm.tm_year+1900);
    fprintf(fp, "Current Time: %d:%d:%d\n", tm.tm_hour, tm.tm_min, tm.tm_sec);

    fprintf(fp, "\n\nTotal Student - %d\n",totalStudent);

    for(int i = 0; i<10; i++)

    {
        fprintf(fp,"\t%d)",i+1);
        fprintf(fp,"\t%d",SI[i].ID);
        fprintf(fp,"\t%s\n",SI[i].name);


    }
    printf("\n02.Print Done......!!!\n");
}

void Display(int a, int b)
{
    if(FacultyName[0]!= 0)
    {
        CourseName
        FacultyName
        totalStudent
        ClassTimer();
    }

    printf("\nAmount of Student: %d",a);
    printf("\nTime left %d",b);

}

void ClassTimer()
{
    s = 5400;

    while(s > 0)
    {
        hours = (s/3600);
        minutes = (s -(3600*hours))/60;
        seconds = (s -(3600*hours)-(minutes*60));

        tm->tm_hour = hours;
        tm->tm_min = minutes;
        tm->tm_sec = seconds;

        mktime(tm);

        printf("%02d:%02d:%02d\n", tm->tm_hour, tm->tm_min, tm->tm_sec);
        s--;
        delay(1000);

    }
