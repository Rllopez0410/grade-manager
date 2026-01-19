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
	struct Task course_work[8];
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
			 printf("Course Work: %s  Grade: %d\n", class_list[index].course_work[i].task_name, class_list[index].course_work[i].grade);
		}    
		int choice;
		printf("Please input [0] to exit...\n");
		scanf("%d", &choice);
		switch (choice) {
			case 0:
				viewing = false;
				break;
			default:
				printf("Invalid response. Please try again...\n");
		}
	}	
	return;
}

void add_course_work(struct Student class_list[31], int index) {
       char assignment_name[21];
       int assignment_grade;
       int task_counter = class_list[index].task_count;
       printf("Please type the name of the of the task...\n");
       scanf("%s", &assignment_name);
       struct Task new_task;	
       strcpy(new_task.task_name, assignment_name);
       printf("Please input the grade for the assignment...\n");
       scanf("%d", &assignment_grade);
       new_task.grade = assignment_grade;
       class_list[index].course_work[task_counter] = new_task;
       class_list[index].task_count++;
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
		printf("You've picked %s... would you like to add [1] or view [2] course work? Or [0] to return...\n", class_list[index].name);
		scanf("%d", &choice);
		switch (choice) {
			case 0:
				printf("Returning to menu...\n");
				viewing = false;
				break;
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

bool search_student(struct Student class_list[31], int count) {
	char student_name[20];
	printf("Please input the student name...\n");
	scanf("%s", &student_name);
	for (int i = 0; i < count; i++) {
		if (strcmp(class_list[i].name, student_name) == 0) {
			printf("match found...\n");
			viewing_course_work(class_list, i);
			return true;
			break;
		} else {
			continue;
		}
	}
	printf("Match not found...\n");
	return false;
}

void remove_student(struct Student class_list[31], int count) {
	int index;
	printf("Input student name you'll like to remove...\n");
	scanf("%d", &index);
	for (int i = index + 1; i < count; i++) {
		class_list[i - 1] = class_list[i];
	}
	return;
}

void get_letter_grade(int grade) {
	if (grade >= 97) {
		printf("Grade: A+\n");
	} else if (grade >= 93) {
		printf("Grade: A\n");
	} else if (grade >= 90) {
		printf("Grade: A-\n");
	} else if (grade >= 87) {
		printf("Grade: B+\n");
	} else if (grade >= 83) {
		printf("Grade: B\n");
	} else if (grade >= 80) {
		printf("Grade: B-\n");
	} else if (grade >= 77) {
		printf("Grade: C+\n");
	} else if (grade >= 73) {
		printf("Grade: C\n");
	} else if (grade >= 70) {
		printf("Grade: C-\n");
	} else if (grade >= 67) {
		printf("Grade: D+\n");
	} else if (grade >= 63) {
		printf("Grade: D\n");
	} else if (grade >= 60) {
		printf("Grade: D-\n");
	} else {
		printf("Grade: F\n");
	}
	return;
}

void student_grade(struct Student class_list[31]) {
	int choice;
	int sum = 0;
	int student_average;
	printf("Input student index...\n");
	scanf("%d", &choice);
	for (int i = 0; i < class_list[choice].task_count; i++) {
		sum += class_list[choice].course_work[i].grade;
	}
	student_average = sum / class_list[choice].task_count;
	printf("%s average is %d...\n", class_list[choice].name, student_average);
	get_letter_grade(student_average);
	return;
}

int main(void) {
	char options[7][20] = {"Add Student", "View All Students", "Search Student", "Student Grade", "Remove Student", "Exit"};
	struct Student class_list[31];
	int student_count;
	bool running = true;
	
	while (running) {
	    for (int i = 0; i < 6; i++) {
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
			search_student(class_list, student_count);
			break;
		case 4:
			printf("Searching students grade...\n");
			student_grade(class_list);
			break;
		case 5:
			printf("%d\n", student_count);
			printf("Removing student...\n");
			remove_student(class_list, student_count);
			student_count--;
			printf("%d\n", student_count);
			break;
		case 6:
			printf("Exiting program. Goodbye...\n");
			running = false;
			break;
		default:
			printf("Please try again...\n");
		}
	}
}
