#include <stdio.h>
#include <string.h>
#include <stdbool.h>

struct Task {
	char task_name[20];
	int grade;
};

struct Student {
	char name[20];
	int task_count;
	struct Task *course_work;
};

void add_student(struct Student class_list[31], int count) {
	char fname[20]; 
	printf("Please type the students name below...\n");
	scanf("%s", fname);
	struct Student new_student;
	strcpy(new_student.name, fname);
	class_list[count++] = new_student;
	printf("%s has been add into your list of students...\n", fname);
}

void viewing_course_work(struct Student class_list[31], int index) {
	bool viewing = true;
	while (viewing) {
		for (int i = 0; i < class_list[index].task_count; i++) {
			 printf("Course Work: %s  Grade: %d", class_list[index].course_work[i].task_name, class_list[index].course_work[i].grade);
		}    
	}	
}
//Create a function that adds student course work.
void add_course_work(struct Student class_list[31], int index) {
       char assignment_name[21];
       int assignment_grade;
       int task_counter;
       printf("Please type the name of the of the task...\n");
       scanf("%s", assignment_name);
       struct Task new_task;	
       strcpy(new_task.task_name, assignment_name);
       printf("Please input the grade for the assignment...\n");
       scanf("%d", &assignment_grade);
       new_task.grade = assignment_grade;
       class_list[index].course_work[task_counter++] = new_task;
       class_list[index].task_count = task_counter;
       return;
}

void view_all_students(struct Student class_list[31], int count) {
	int size = count;
	bool viewing = true;
	while (viewing) {
		for (int i = 0; i < size; i++) {
	    		printf("Student Name: %s\n", class_list[i].name);
		}
		int index;
		printf("Pick a student...\n");
		scanf("%d", &index);
		int choice;
		printf("You've picked %s... would you like to add [1] or view [2] course work?\n", class_list[index].name);
		scanf("%d", &choice);
		switch (choice) {
			case 1:
				printf("Adding course work...\n");
				add_course_work(class_list, index);
				break;
			case 2:
				printf("Viewing course work...\n");
				viewing_course_work(class_list, index);
				break;
			default:
				printf("Rrequest could not be made. Please try again...\n");
		}
		viewing = false;
	}
	return;
}

int main(void) {
	char options[6][20] = {"Add Student", "View All Students", "Search Student", "Student Grade", "Exit"};
	struct Student class_list[31];
	int student_count;
	bool running = true;
	
	while (running) {
	    for (int i = 0; i < 5; i++) {
	    	printf("====[%d] %s\n", i + 1, options[i]);
		}

	int choice;
	printf("Please pick an option with the corresponding number...\n");
	scanf("%d", &choice);

	switch (choice) {
		case 1:
			printf("Adding student...\n");
			add_student(class_list, student_count);
			student_count++;
			break;
		case 2:
			printf("Viewing list of students...\n");
			view_all_students(class_list, student_count);
			break;
		case 3:
			printf("Searching for student...\n");
			break;
		case 4:
			printf("Searching students grade...\n");
			break;
		case 5:
			printf("Exiting program. Goodbye...\n");
			break;
		default:
			printf("Please try again...\n");
		}
	}
}
