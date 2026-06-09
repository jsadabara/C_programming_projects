#include <stdio.h>
#include<string.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>
#define name_len 50
#define max_no_of_record 50
struct Student
{
    int ID;
    char Name[name_len + 1];
    int Age;
    bool Is_active;
} students [max_no_of_record];
int student_num = 0;
int del_id[max_no_of_record] = {0};

void Create();
void List();
void Read();
void Update();
void Delete();
int main(){
int key;
printf("Kindy use any of the following keys in bracket to perform operations on the database\n");
/*User interface*/
printf("\n ~Add students(1)\n ~List all students(2)\n ~View students by ID(3)\n ~Update student(4)\n ~Delete student(5)\n ~Exit(6)\n ");
for (; ; )
    {
        printf("Enter a key to perform an operation: ");
        scanf("%d", &key);
        switch (key)
        {
            case 1: Create(); break;
            case 2: List(); break;
            case 3: Read(); break;
            case 4: Update(); break;
            case 5: Delete(); break;
            case 6: return 0; break;
            default: printf("Invalid entry\n"); break;
        }
    }
}

/*Add students*/
void Create()
{
    for (int i = 0; i < max_no_of_record; i++)
    {
     if (!students[i].Is_active)
    {
        students[i]. ID = i + 1 ;
        printf("Enter student's name: ");
        scanf("%s", &students[i].Name);
        printf("Enter student's age: ");
        scanf("%d", &students[i].Age);
        students[i].Is_active = true;
        student_num++;
        return;
    }
    else if (i > max_no_of_record)
    printf("Storage full..\n");
    }
}

/*List all students*/
void List(){
    for ( int position = 0; position< max_no_of_record; position++)
    {
        if (students[position].Is_active)
        {
            printf("ID: %d Name: %s Age: %d \n", students[position].ID, students[position].Name, students[position].Age);
        }
    }

}

/*View students by ID*/
void Read(){
    int in_id;
    printf("Enter the student's ID: ");
    scanf("%d", &in_id);
    for ( int position = 0; position< max_no_of_record; position++)
    {
        if (students[position].ID == in_id && students[position].Is_active)
        {
            printf("Name: %s Age: %d \n", students[position].Name, students[position].Age);
            return;
        }
    }
    printf("Invalid ID \n");
}

/*Update record*/
void Update(){
    int in_id;
    printf("Enter the student's ID for update: ");
    scanf("%d", &in_id);
    for ( int position = 0; position< max_no_of_record; position++)
    {
        if (students[position].ID == in_id && students[position].Is_active)
        {
            printf("Enter new name for student with ID %d: ", in_id);
            scanf("%s", &students[position].Name);
            printf("Enter new age for student with ID %d:  ", in_id);
            scanf("%d", &students[position].Age);
            return;
        }
    }
    printf("Invalid ID \n");
}

/*Delete record*/
void Delete(){
    int in_id;
    printf("Enter the student's ID for deletion: ");
    scanf("%d", &in_id);
    for ( int position = 0; position< max_no_of_record; position++)
    {
        if (students[position].ID == in_id && students[position].Is_active)
        {
            students[position].Is_active = false;
            student_num--;
            return;
        }
    }
    printf("Invalid ID \n");
    for (int k = 0; k < max_no_of_record; k++)
    {
       scanf("%d", &del_id[k]);
      int  temp = del_id[k];
       if (del_id[k] < del_id[k-1])
       {
          del_id[k] = del_id[k-1];
          del_id[k-1] = temp;
       }

    }

}
