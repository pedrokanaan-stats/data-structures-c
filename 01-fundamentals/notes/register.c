#include <stdio.h>
#include <string.h>

struct Aluno
{
    char name[50];
    int age;
    float grade;
};

int main()
{
    struct Aluno aluno1;

    strcpy(aluno1.name, "Pedro");
    aluno1.age = 20;
    aluno1.grade = 9.8;
    
    return 0;
}