// Grade of N Students
// Problem 9: Write a program (WAP) that will find the grade of N students. For each
// Problem 9: student, it will take the marks of his/her the attendance (on 5 marks),
// Problem 9: assignment (on 10 marks), class test (on 15 marks), midterm (on 50
// Problem 9: marks), term final (on 100 marks). Then based on the tables shown below,
// Problem 9: the program will output his grade. Attendance ...

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int i=1,n;
    float atd,asg,ct,mid,fin,m;
    printf("Enter the total number of students: ");
    scanf("%d",&n);
    while(i<=n)
    {
        scanf("%f %f %f %f %f",&atd,&asg,&ct,&mid,&fin);
        m=(atd+asg+ct+mid+fin);
        if(m>=90)
    {
        printf("\nStudent %d: A",i);
    }
    else if(m<90 && m>85)
    {
        printf("\nStudent %d: A-",i);
    }
    else if(m<86 && m>81)
    {
        printf("\nStudent %d: B+",i);
    }
    else if(m<82 && m>77)
    {
        printf("\nStudent %d: B",i);
    }
    else if(m<78 && m>73)
    {
        printf("\nStudent %d: B-",i);
    }
    else if(m<74 && m>69)
    {
        printf("\nStudent %d: C+",i);
    }
    else if(m<70 && m>65)
    {
        printf("\nStudent %d: C",i);
    }
    else if(m<66 && m>61)
    {
        printf("\nStudent %d: C-",i);
    }
    else if(m<62 && m>57)
    {
        printf("\nStudent %d: D+",i);
    }
    else if(m<58 && m>54)
    {
        printf("\nStudent %d: ",i);
    }
    else if(m<55)
    {
        printf("\nStudent %d: F",i);
    }
    i++;
    }

    return 0;
}
