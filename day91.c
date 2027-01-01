#include<stdio.h>
int main(){
    struct date{
        int day;
        int month;
        int year;
    };
    struct student{
        int sapid;
        char name[20];
        struct date dob;
    };
    struct student s1={1001,"Rohit",{15,8,2005}};
    printf("%d\n",s1.sapid);
    printf("%s\n",s1.name);
    printf("%02d-%02d-%d\n",s1.dob.day,s1.dob.month,s1.dob.year);
    return 0;
}
