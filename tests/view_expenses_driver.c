#include <stdio.h>
#include "expense.h"

int main(void) {
    ExpenseList list = {0};
    init_expense_list(&list);

    printf("--- empty list ---\n");
    view_expenses(&list);

    add_expense(&list, "Lunch", 150.00, "Food", "2026-11-24");
    add_expense(&list, "Jeepney fare", 25.50, "Transportation", "2026-11-24");
    add_expense(&list, "Notebook", 60.00, "Education", "2026-11-25");

    printf("\n--- three expenses ---\n");
    view_expenses(&list);

    return 0;
}
