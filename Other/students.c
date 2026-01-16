#include <stdio.h>
#include <stdlib.h>

typedef enum {
  Male = 1,
  Female = 2,
  Other = 3,
} Gender;

typedef struct {
  char name[50];
  int age;
  Gender gender;
} Student;

int main() {
  int noStudent;
  printf("Enter number of students: ");
  scanf("%d", &noStudent);

  Student *students = (Student *)malloc(noStudent * sizeof(Student));

  for (int i = 0; i < noStudent; i++) {
    printf("Enter name, age and gender (1=Male, 2=Female, 3=Other) of student %d: ", i + 1);
    scanf("%s %d %d", students[i].name, &students[i].age, (int *)&students[i].gender);
  }

  printf("\nEntered Student Information:\n");

  for (int i = 0; i < noStudent; i++)
    printf("Name: %s, Age: %d, Gender: %d\n", students[i].name, students[i].age, students[i].gender);

  free(students);

  return 0;
}
