#include<stdio.h>

int main(){
    int marks[10], pass_marks[10], fail_marks[10];
    int i, pass_count=0, fail_count=0;
    int sum_pass=0, sum_fail=0;
    float avg_pass=0, avg_fail=0;

    printf("Enter marks of students (0-10), enter -1 to stop:\n");

    for(i=0; i<10; i++){
        scanf("%d", &marks[i]);

        if(marks[i] == -1){
            break;  // exit input
        }

        // Pass marks 5-10
        if(marks[i] >= 5 && marks[i] <= 10){
            pass_marks[pass_count] = marks[i];
            sum_pass += marks[i];
            pass_count++;
        }
        // Fail marks 0-5
        else if(marks[i] >= 0 && marks[i] < 5){
            fail_marks[fail_count] = marks[i];
            sum_fail += marks[i];
            fail_count++;
        }
        else{
            printf("Invalid marks! Enter between 0-10\n");
            i--; // redo input
        }
    }

    // Print pass marks
    printf("\nPass Students Marks:\n");
    for(i=0; i<pass_count; i++){
        printf("%d ", pass_marks[i]);
    }
    if(pass_count > 0){
        avg_pass = (float)sum_pass / pass_count;
        printf("\nAverage of Pass Students: %.2f\n", avg_pass);
    }

    // Print fail marks
    printf("\nFail Students Marks:\n");
    for(i=0; i<fail_count; i++){
        printf("%d ", fail_marks[i]);
    }
    if(fail_count > 0){
        avg_fail = (float)sum_fail / fail_count;
        printf("\nAverage of Fail Students: %.2f\n", avg_fail);
    }

    return 0;
}