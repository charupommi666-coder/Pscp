#include <stdio.h> 
#include <string.h> 
 
struct Wedding 
{ 
    char name[50]; 
    char date[20]; 
    int guests; 
    int hall; 
    int food; 
    int decoration; 
    int photography; 
    float total; 
}; 
 
struct Wedding w; 
 
void customer_details() 
{ 
    printf("\nEnter Customer Name: "); 
    scanf(" %[^\n]", w.name); 
 
    printf("Enter Wedding Date (DD/MM/YYYY): "); 
    scanf("%s", w.date); 
 
    printf("Enter Number of Guests: "); 
    scanf("%d", &w.guests); 
} 
 
void hall_selection() 
{ 
    printf("\n===== WEDDING HALL =====\n"); 
    printf("1. Small Hall - Rs. 20000\n"); 
    printf("2. Medium Hall - Rs. 40000\n"); 
    printf("3. Luxury Hall - Rs. 80000\n"); 
 
    printf("Select Hall: "); 
    scanf("%d", &w.hall); 
} 
 
void catering_selection() 
{ 
    printf("\n===== CATERING SERVICE =====\n"); 
    printf("1. Basic - Rs. 200 per person\n"); 
    printf("2. Standard - Rs. 400 per person\n"); 
    printf("3. Premium - Rs. 600 per person\n"); 
 
    printf("Select Catering: "); 
    scanf("%d", &w.food); 
} 
 
void decoration_selection() 
{ 
    printf("\n===== DECORATION =====\n"); 
    printf("1. Simple - Rs. 10000\n"); 
    printf("2. Traditional - Rs. 20000\n"); 
    printf("3. Grand - Rs. 40000\n"); 
 
    printf("Select Decoration: "); 
    scanf("%d", &w.decoration); 
} 
 
void photography_selection() 
{ 
    printf("\n===== PHOTOGRAPHY =====\n"); 
    printf("1. Basic - Rs. 10000\n"); 
    printf("2. Standard - Rs. 20000\n"); 
    printf("3. Premium - Rs. 35000\n"); 
 
    printf("Select Photography: "); 
    scanf("%d", &w.photography); 
} 
 
void calculate_bill() 
{ 
    float hall_cost, food_cost; 
    float decoration_cost, photo_cost; 
 
    if(w.hall == 1) 
        hall_cost = 20000; 
    else if(w.hall == 2) 
        hall_cost = 40000; 
    else 
        hall_cost = 80000; 
 
    if(w.food == 1) 
        food_cost = w.guests * 200; 
    else if(w.food == 2) 
        food_cost = w.guests * 400; 
    else 
        food_cost = w.guests * 600; 
 
    if(w.decoration == 1) 
        decoration_cost = 10000; 
    else if(w.decoration == 2) 
        decoration_cost = 20000; 
    else 
        decoration_cost = 40000; 
 
    if(w.photography == 1) 
        photo_cost = 10000; 
    else if(w.photography == 2) 
        photo_cost = 20000; 
    else 
        photo_cost = 35000; 
 
    w.total = hall_cost + food_cost 
              + decoration_cost + photo_cost; 
} 
 
void display_bill() 
{ 
    printf("\n===== WEDDING BOOKING BILL =====\n"); 
 
    printf("Customer Name: %s\n", w.name); 
    printf("Wedding Date: %s\n", w.date); 
    printf("Number of Guests: %d\n", w.guests); 
 
    printf("Total Event Cost: Rs. %.2f\n", w.total); 
 
    printf("\nBooking Successfully Completed!\n"); 
} 
 
int main() 
{ 
    int choice; 
 
    do 
    { 
        printf("\n===== WEDDING EVENT MANAGEMENT =====\n"); 
 
        printf("\n1. Customer Registration"); 
        printf("\n2. Hall Selection"); 
        printf("\n3. Catering Selection"); 
        printf("\n4. Decoration Selection"); 
        printf("\n5. Photography Selection"); 
        printf("\n6. Calculate Total Bill"); 
        printf("\n7. Display Booking Details"); 
        printf("\n8. Exit"); 
 
        printf("\n\nEnter Your Choice: "); 
        scanf("%d", &choice); 
 
        switch(choice) 
        { 
            case 1: 
                customer_details(); 
                break; 
 
            case 2: 
                hall_selection(); 
                break; 
 
            case 3: 
                catering_selection(); 
                break; 
 
            case 4: 
                decoration_selection(); 
                break; 
 
            case 5: 
                photography_selection(); 
                break; 
 
            case 6: 
                calculate_bill(); 
                printf("\nTotal Bill: Rs. %.2f\n", w.total); 
                break; 
 
            case 7: 
                display_bill(); 
                break; 
 
            case 8: 
                printf("\nThank You!\n"); 
                break; 
 
            default: 
                printf("\nInvalid Choice!\n"); 
        } 
 
    } while(choice != 8); 
 
    return 0; 
} 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
 
OUTPUT : 
===== WEDDING EVENT MANAGEMENT ===== 
1. Customer Registration 
2. Hall Selection 
3. Catering Selection 
4. Decoration Selection 
5. Photography Selection 
6. Calculate Total Bill 
7. Display Booking Details 
8. Exit 
Enter Your Choice: 1 
Enter Customer Name: Arun 
Enter Wedding Date: 25/12/2026 
Enter Number of Guests: 500 
Enter Your Choice: 2 
Select Hall: 2 
Enter Your Choice: 3 
Select Catering: 2 
Enter Your Choice: 4 
Select Decoration: 2 
Enter Your Choice: 5 
Select Photography: 1 
Enter Your Choice: 6 
Total Bill: Rs. 290000.00 
Enter Your Choice: 7 
===== WEDDING BOOKING BILL ===== 
Customer Name: Arun 
Wedding Date: 25/12/2026 
Number of Guests: 500 
Total Event Cost: Rs. 290000.00 
Booking Successfully Completed! 
