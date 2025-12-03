#include <stdio.h>

struct book{
    int id;
    int score;
    int lastAccessed;
};

int time = 0;

void ADD(struct book arr[], int n, int x, int y){
    int i;
    int empty = -1;
    for(i = 0; i < n; i++){
        if(arr[i].id == x){
            arr[i].score += y;
            arr[i].lastAccessed = ++time;
            return;
        }
        if(arr[i].id == -1 && empty == -1)
            empty = i;
    }
    if(empty != -1){
        arr[empty].id = x;
        arr[empty].score = y;
        arr[empty].lastAccessed = ++time;
        return;
    }
    int min = 0;
    for(i = 1; i < n; i++){
        if(arr[i].lastAccessed < arr[min].lastAccessed)
            min = i;
    }
    arr[min].id = x;
    arr[min].score = y;
    arr[min].lastAccessed = ++time;
}

int ACCESS(struct book arr[], int n, int x){
    int i;
    for(i = 0; i < n; i++){
        if(arr[i].id == x){
            arr[i].lastAccessed = ++time;
            return arr[i].score;
        }
    }
    return -1;
}

int main(){
    int n, q, i;
    printf("Enter shelf capacity: ");
    scanf("%d", &n);
    printf("Enter number of queries: ");
    scanf("%d", &q);

    struct book arr[n];
    for(i = 0; i < n; i++)
        arr[i].id = -1;

    for(i = 0; i < q; i++){
        int choice;
        printf("1. ADD\n2. ACCESS\nEnter choice: ");
        scanf("%d", &choice);
        if(choice == 1){
            int id, score;
            printf("Enter id: ");
            scanf("%d", &id);
            printf("Enter popularity score: ");
            scanf("%d", &score);
            ADD(arr, n, id, score);
        }
        else if(choice == 2){
            int id;
            printf("Enter id: ");
            scanf("%d", &id);
            int result = ACCESS(arr, n, id);
            printf("Popularity score: %d\n", result);
        }
        else{
            printf("Invalid choice.\n");
        }
    }
    return 0;
}

