#include <stdio.h>
#include <string.h>
#define SUBJECTS 6
#define WORKSHOPS 4
void menu();
void displayStatus(char userID[], char subjectName[][30], int marks[],
                   float gpa, int attendance, int assignments,
                   int skills, int studyPoints);
float calculateGPA(int marks[]);
float getGradePoint(int mark);
void studySubject(char subjectName[][30], int marks[], int *studyPoints);
void attendClass(int *attendance);
void completeAssignment(int *assignments);
void workshops(char workshopName[][40], int workshopCost[],
               int *studyPoints, int *skills);
void linearSearch(char subjectName[][30], int marks[]);
int compareIgnoreCase(char str1[], char str2[]);
void bubbleSort(char subjectName[][30], int marks[]);
void scholarship(char userID[], char subjectName[][30], int marks[],
                 float gpa, int attendance,
                 int assignments, int skills);
int main()
{
    char userID[50];
    char subjectName[SUBJECTS][30] =
    {
        "Programming",
        "Mathematics",
        "Physics",
        "English",
        "Database",
        "Networking"
    };
    int marks[SUBJECTS] =
    {
        0,
        0,
        0,
        0,
        0,
        0
    };
    char workshopName[WORKSHOPS][40] =
    {
        "Programming Workshop",
        "Robotics Workshop",
        "Seminar Workshop",
        "English Communication Workshop"
    };
    int workshopCost[WORKSHOPS] =
    {
        2,
        3,
        2,
        1
    };
    int attendance = 0;
    int assignments = 0;
    int skills = 0;
    int studyPoints = 0;
    float gpa;
    int choice;
    printf("\n=====================================\n");
    printf("          SCHOLARSHIP HUNT\n");
    printf("=====================================\n");
    printf("\nEnter User ID: ");
    fgets(userID, sizeof(userID), stdin);
    {
        int i;
        for(i = 0; userID[i] != '\0'; i++)
        {
            if(userID[i] == '\n')
            {
                userID[i] = '\0';
                break;
            }
        }
    }
    while(1)
    {
        gpa = calculateGPA(marks);
        menu();
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        while(getchar() != '\n');
        if(choice == 1)
        {
            displayStatus(userID,
                          subjectName,
                          marks,
                          gpa,
                          attendance,
                          assignments,
                          skills,
                          studyPoints);
        }
        else if(choice == 2)
        {
            studySubject(subjectName,
                         marks,
                         &studyPoints);
        }
        else if(choice == 3)
        {
            attendClass(&attendance);
        }
        else if(choice == 4)
        {
            completeAssignment(&assignments);
        }
        else if(choice == 5)
        {
            workshops(workshopName,
                      workshopCost,
                      &studyPoints,
                      &skills);
        }
        else if(choice == 6)
        {
            linearSearch(subjectName, marks);
        }
        else if(choice == 7)
        {
            bubbleSort(subjectName, marks);
        }
        else if(choice == 8)
        {
            gpa = calculateGPA(marks);
            scholarship(userID,
                        subjectName,
                        marks,
                        gpa,
                        attendance,
                        assignments,
                        skills);
        }
        else if(choice == 9)
        {
            printf("\nThank you for participating!\n");
            printf("Goodbye!\n");
            break;
        }
        else
        {
            printf("\nInvalid choice. Please try again.\n");
        }
    }
    return 0;
}
void menu()
{
    printf("\n========== SCHOLARSHIP HUNT ==========\n");
    printf("1. View Student Status\n");
    printf("2. Study Subject\n");
    printf("3. Attend Class\n");
    printf("4. Complete Assignment\n");
    printf("5. Join Workshop\n");
    printf("6. Search Subject\n");
    printf("7. Sort Subjects\n");
    printf("8. Check Scholarship\n");
    printf("9. Exit\n");
}
void displayStatus(char userID[],
                   char subjectName[][30],
                   int marks[],
                   float gpa,
                   int attendance,
                   int assignments,
                   int skills,
                   int studyPoints)
{
    int i;
    printf("\n=================================\n");
    printf("          STUDENT STATUS\n");
    printf("=================================\n");
    printf("User ID      : %s\n", userID);
    printf("Current GPA  : %.2f\n", gpa);
    printf("Attendance   : %d%%\n", attendance);
    printf("Assignments  : %d\n", assignments);
    printf("Skills       : %d\n", skills);
    printf("Study Points : %d\n\n", studyPoints);
    printf("Subject Marks\n");
    printf("-----------------------------\n");
    for(i = 0; i < SUBJECTS; i++)
    {
        printf("%-15s : %d\n",
               subjectName[i],
               marks[i]);
    }
}
void studySubject(char subjectName[][30],
                  int marks[],
                  int *studyPoints)
{
    int i;
    int choice;
    printf("\n========== STUDY SUBJECT ==========\n");
    for(i = 0; i < SUBJECTS; i++)
    {
        printf("%d. %s (%d)\n",
               i + 1,
               subjectName[i],
               marks[i]);
    }
    printf("\nEnter subject number: ");
    scanf("%d", &choice);
    while(getchar() != '\n');
    if(choice >= 1 && choice <= SUBJECTS)
    {
        if(marks[choice - 1] < 100)
        {
            marks[choice - 1] =
                marks[choice - 1] + 5;
            if(marks[choice - 1] > 100)
            {
                marks[choice - 1] = 100;
            }
            *studyPoints =
                *studyPoints + 1;
            printf("\nYou studied %s.\n",
                   subjectName[choice - 1]);
            printf("Marks increased to %d.\n",
                   marks[choice - 1]);
            printf("Study Points +1\n");
            printf("Current Study Points: %d\n",
                   *studyPoints);
        }
        else
        {
            printf("\nThis subject already has full marks.\n");
        }
    }
    else
    {
        printf("\nInvalid subject.\n");
    }
}
void attendClass(int *attendance)
{
    printf("\n========== ATTEND CLASS ==========\n");
    if(*attendance < 100)
    {
        *attendance = *attendance + 5;
        if(*attendance > 100)
        {
            *attendance = 100;
        }
        printf("\nYou attended the class.\n");
        printf("Attendance +5%%\n");
        printf("Current Attendance: %d%%\n",
               *attendance);
    }
    else
    {
        printf("\nAttendance is already 100%%.\n");
    }
}
void completeAssignment(int *assignments)
{
    printf("\n======= COMPLETE ASSIGNMENT =======\n");
    if(*assignments < 10)
    {
        *assignments = *assignments + 1;
        printf("\nAssignment completed!\n");
        printf("Assignments +1\n");
        printf("Total Assignments: %d\n",
               *assignments);
    }
    else
    {
        printf("\nYou have already completed 10 assignments.\n");
    }
}
void workshops(char workshopName[][40],
               int workshopCost[],
               int *studyPoints,
               int *skills)
{
    int i;
    int choice;
    printf("\n========== WORKSHOPS ==========\n");
    for(i = 0; i < WORKSHOPS; i++)
    {
        printf("%d. %s (Need %d Study Points)\n",
               i + 1,
               workshopName[i],
               workshopCost[i]);
    }
    printf("\nCurrent Study Points: %d\n",
           *studyPoints);
    printf("Choose workshop: ");
    scanf("%d", &choice);
    while(getchar() != '\n');
    if(choice >= 1 && choice <= WORKSHOPS)
    {
        if(*studyPoints >= workshopCost[choice - 1])
        {
            *studyPoints =
                *studyPoints - workshopCost[choice - 1];
            *skills =
                *skills + 15;
            printf("\nYou joined %s.\n",
                   workshopName[choice - 1]);
            printf("Skills +15\n");
            printf("Current Skills: %d\n",
                   *skills);
            printf("Remaining Study Points: %d\n",
                   *studyPoints);
        }
        else
        {
            printf("\nNot enough Study Points.\n");
        }
    }
    else
    {
        printf("\nInvalid workshop choice.\n");
    }
}
int compareIgnoreCase(char str1[], char str2[])
{
    int i = 0;
    while(str1[i] != '\0' &&
          str2[i] != '\0')
    {
        char ch1 = str1[i];
        char ch2 = str2[i];
        if(ch1 >= 'A' && ch1 <= 'Z')
        {
            ch1 = ch1 + 32;
        }
        if(ch2 >= 'A' && ch2 <= 'Z')
        {
            ch2 = ch2 + 32;
        }
        if(ch1 != ch2)
        {
            return 0;
        }
        i++;
    }
    if(str1[i] == '\0' &&
       str2[i] == '\0')
    {
        return 1;
    }
    return 0;
}
void linearSearch(char subjectName[][30],
                  int marks[])
{
    char search[30];
    int i;
    int found = 0;
    printf("\n========== SEARCH SUBJECT ==========\n");
    printf("\nAvailable Subjects:\n");
    for(i = 0; i < SUBJECTS; i++)
    {
        printf("%d. %s\n",
               i + 1,
               subjectName[i]);
    }
    printf("\nEnter subject name: ");
    fgets(search, sizeof(search), stdin);
    for(i = 0; search[i] != '\0'; i++)
    {
        if(search[i] == '\n')
        {
            search[i] = '\0';
            break;
        }
    }
    for(i = 0; i < SUBJECTS; i++)
    {
        if(compareIgnoreCase(search,
                             subjectName[i]) == 1)
        {
            printf("\nSubject Found!\n");
            printf("Subject : %s\n",
                   subjectName[i]);
            printf("Marks   : %d\n",
                   marks[i]);
            found = 1;
            break;
        }
    }
    if(found == 0)
    {
        printf("\nSubject not found.\n");
    }
}
void bubbleSort(char subjectName[][30],
                int marks[])
{
    int i;
    int j;
    int tempMark;
    char tempName[30];
    for(i = 0; i < SUBJECTS - 1; i++)
    {
        for(j = 0;
            j < SUBJECTS - i - 1;
            j++)
        {
            if(marks[j] < marks[j + 1])
            {
                tempMark = marks[j];
                marks[j] = marks[j + 1];
                marks[j + 1] = tempMark;
                strcpy(tempName,
                       subjectName[j]);
                strcpy(subjectName[j],
                       subjectName[j + 1]);
                strcpy(subjectName[j + 1],
                       tempName);
            }
        }
    }
    printf("\nSubjects sorted by marks ");
    printf("(Highest to Lowest).\n");
    printf("\nSubject Marks\n");
    printf("-----------------------------\n");
    for(i = 0; i < SUBJECTS; i++)
    {
        printf("%-15s : %d\n",
               subjectName[i],
               marks[i]);
    }
}
float calculateGPA(int marks[])
{
    int i;
    float total = 0;
    for(i = 0; i < SUBJECTS; i++)
    {
        total = total +
                getGradePoint(marks[i]);
    }
    return total / SUBJECTS;
}
float getGradePoint(int mark)
{
    if(mark >= 90)
    {
        return 4.00;
    }
    else if(mark >= 85)
    {
        return 3.75;
    }
    else if(mark >= 80)
    {
        return 3.50;
    }
    else if(mark >= 75)
    {
        return 3.25;
    }
    else if(mark >= 70)
    {
        return 3.00;
    }
    else if(mark >= 65)
    {
        return 2.75;
    }
    else if(mark >= 60)
    {
        return 2.50;
    }
    else
    {
        return 0.00;
    }
}
void scholarship(char userID[],
                 char subjectName[][30],
                 int marks[],
                 float gpa,
                 int attendance,
                 int assignments,
                 int skills)
{
    int i;
    int allSubjectsStudied = 1;
    for(i = 0; i < SUBJECTS; i++)
    {
        if(marks[i] == 0)
        {
            allSubjectsStudied = 0;
        }
    }
    if(gpa >= 3.85 &&
       attendance >= 90 &&
       assignments >= 10 &&
       skills >= 50 &&
       allSubjectsStudied == 1)
    {
        printf("\n*************************************\n");
        printf("Congratulations %s,\n",
               userID);
        printf("on being awarded the\n\n");
        printf("UNIVERSITY MERIT SCHOLARSHIP!\n");
        printf("*************************************\n");
    }
    else
    {
        printf("\nScholarship Not Awarded.\n");
        printf("\nReasons:\n");
        if(allSubjectsStudied == 0)
        {
            printf("- All 6 subjects must be studied\n");
        }
        if(gpa < 3.85)
        {
            printf("- GPA is below 3.85\n");
        }
        if(attendance < 90)
        {
            printf("- Attendance is below 90%%\n");
        }
        if(assignments < 10)
        {
            printf("- Assignments completed are less than 10\n");
        }
        if(skills < 50)
        {
            printf("- Skills are below 50\n");
        }
        printf("\nTry again next semester.\n");
    }
}
