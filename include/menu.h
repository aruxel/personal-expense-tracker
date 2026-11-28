#ifndef MENU_H
#define MENU_H

#include "expense.h"

void display_main_menu(void);
int get_menu_choice(void);
void handle_menu_choice(int choice);
void handle_add_expense(ExpenseList *list);

#endif
