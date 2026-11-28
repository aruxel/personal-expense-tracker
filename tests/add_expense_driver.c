#include <stdio.h>
#include "expense.h"
#include "menu.h"

int main(void) {
    ExpenseList list = {0};
    init_expense_list(&list);

    handle_add_expense(&list);

    printf("count = %zu\n", list.count);
    for (size_t i = 0; i < list.count; i++) {
        display_expense(&list.items[i]);
    }

    return 0;
}
