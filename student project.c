#include <stdio.h>
int roll[100], marks[100];
char name[100][30];
int n;
void Student(int a, int b)
{
    int temp;
    temp = marks[a];
    marks[a] = marks[b];
    marks[b] = temp;
    temp = roll[a];
    roll[a] = roll[b];
    roll[b] = temp;
    char tempName[30];
    for (int i = 0; i < 30; i++) 
    {
        tempName[i] = name[a][i];
        name[a][i] = name[b][i];
        name[b][i] = tempName[i];
    }
}
void bubbleSort() 
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++) 
        {
            if (marks[j] < marks[j + 1]) 
            {
                Student(j, j + 1);
            }
        }
    }
}
void selectionSort() 
{
    for (int i = 0; i < n - 1; i++)
    {
        int max = i;
        for (int j = i + 1; j < n; j++)
       {
            if (marks[j] > marks[max]) 
            {
                max = j;
            }
        }
        Student(i, max);
    }
}
void insertionSort()
{
    for (int i = 1; i < n; i++) 
    {
        int m = marks[i];
        int r = roll[i];
        char tempName[30];
        for (int k = 0; k < 30; k++) 
        {
            tempName[k] = name[i][k];
        }
        int j = i - 1;
        while (j >= 0 && marks[j] < m) 
        {
            marks[j + 1] = marks[j];
            roll[j + 1] = roll[j];
            for (int k = 0; k < 30; k++) 
            {
                name[j + 1][k] = name[j][k];
            }
            j--;
        }
        marks[j + 1] = m;
        roll[j + 1] = r;
        for (int k = 0; k < 30; k++) 
        {
            name[j + 1][k] = tempName[k];
        }
    }
}
void heapify(int size, int i) 
{
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;
    if (left < size && marks[left] < marks[smallest]) 
    {
        smallest = left;
    }
    if (right < size && marks[right] < marks[smallest]) 
    {
        smallest = right;
    }
    if (smallest != i) 
    {
        Student(i, smallest);
        heapify(size, smallest);
    }
}
void heapSort() {
    for (int i = n / 2 - 1; i >= 0; i--) 
    {
        heapify(n, i);
    }
    for (int i = n - 1; i > 0; i--) 
    {
        Student(0, i);
        heapify(i, 0);
    }
}
void display() 
{
    printf("\n========== STUDENT MERIT LIST ==========\n");
    printf("\nRank\tRoll No\tName\tMarks\n");
    for (int i = 0; i < n; i++) 
    {
        printf("%d\t%d\t%s\t%d\n",
        i + 1, roll[i], name[i], marks[i]);
    }
}
int main() 
{
    printf("STUDENT MERIT LIST GENERATOR\n");
    printf("\nEnter number of students: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) 
    {
        printf("Invalid number of students!");
        return 0;
    }
    for (int i = 0; i < n; i++) 
    {
        printf("\nEnter Student %d Details\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &roll[i]);
        printf("Name: ");
        scanf("%29s", name[i]);
        printf("Marks: ");
        scanf("%d", &marks[i]);
    }
    printf("\n\n1. BUBBLE SORT");
    bubbleSort();
    display();
    printf("\n\n2. SELECTION SORT");
    selectionSort();
    display();
    printf("\n\n3. INSERTION SORT");
    insertionSort();
    display();
    printf("\n\n4. HEAP SORT");
    heapSort();
    display();
    printf("\n\nAll Sorting Algorithms Completed!");
    return 0;
}