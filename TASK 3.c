#include <stdio.h>
#include <string.h>


struct employee{
	int id;
	char name[50];
	char designation[50];
	float salary;
};

void inputEmployeeData(struct employee arr[], int n){
	for(int i=0; i<n; i++){
		
		printf("Enter #%d employee id: ",i+1);
		scanf("%d", &arr[i].id);
		
		printf("Enter #%d employee name: ",i+1);
		scanf("%s", &arr[i].name);
		
		printf("Enter #%d employee designation: ",i+1);
		scanf("%s", &arr[i].designation);
		
		printf("Enter #%d employee salary: ",i+1);
		scanf("%f", &arr[i].salary);
	}
}


void displayEmployees(struct employee arr[], int n){
	
	for(int i=0; i<n; i++){
		printf("#%d EMPLOYEE ID: %d\n",i+1, arr[i].id);
		printf("#%d EMPLOYEE NAME: %s\n",i+1, arr[i].name);
		printf("#%d EMPLOYEE DESIGNATION: %s\n",i+1, arr[i].designation);
		printf("#%d EMPLOYEE SALARY: %.2f\n",i+1, arr[i].salary);
		printf("\n");
	}
}


void toLower(char str[]){
    for (int i = 0; str[i]; i++){
        if (str[i] >= 'A' && str[i] <= 'Z'){
            str[i] += 32;
        }
    }
}


void searchEmployee(struct employee arr[], int n){
	
	int choice;
	
	printf("---SEARCH EMPLOYEE DETAILS---\n");
	printf("1. Search by ID.\n");
	printf("2. Search by name.\n");
	printf("Enter choice: ");
	scanf("%d", &choice);
	
	if(choice==1){
		int id;
		int found=0;
		
		printf("Enter employee ID to search: ");
		scanf("%d", &id);
		
		for(int i=0; i<n; i++){
			if(arr[i].id==id){
				printf("Employee found on index #%d.\n",i+1);
				found=1;
				break;
			}
		}
		
		if(found==0){
			printf("Employee not found in the array.\n");
		}
	}
	else{
		char name[50];
		char temp[50];
		int found=0;
		
			
		printf("Enter employee name: ");
		scanf("%s", name);
		
		toLower(name);
		
		for(int i=0; i<n; i++){
			
			strcpy(temp, arr[i].name);
            toLower(temp);
            
			if(strcmp(temp, name) == 0){
				printf("Employee found on index #%d.\n",i+1);
				found=1;
				break;
			}
		}
		
			
		if(found==0){
			printf("Employee not found in the array.\n");
		}
	}
}

int main(){
    int n;

    printf("How many employee's data do you want to enter? ");
    scanf("%d", &n);

    struct employee arr[n];

    inputEmployeeData(arr, n);
    displayEmployees(arr, n);
    searchEmployee(arr, n);
}

// If the company wants to give a 10% bonus to all employees who have a salary less than 50,000,
// we can add another function in our program.
//This function will take the employee structure array as a parameter. 
//Arrays in C are passed by reference, so when we change the salary inside the function, 
//it will automatically change in the main array too.






