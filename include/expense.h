#ifndef EXPENSE_H
#define EXPENSE_H

#include <stddef.h>

/* expense.h - data model for a single expense record */

#define MAX_EXPENSES 100
#define DESCRIPTION_SIZE 100
#define CATEGORY_SIZE 30
#define DATE_SIZE 11

typedef enum {
    FOOD =1,
    TRANSPORTATION,
    EDUCATION,
    ENTERTAINMENT,
    UTILITIES,
    OTHERS
} ExpenseCategory;

typedef struct {
    unsigned int id;
    char description [DESCRIPTION_SIZE];
    double amount;
    char category[CATEGORY_SIZE];
    char date[DATE_SIZE];
} Expense;

typedef struct {
    Expense items[MAX_EXPENSES];
    size_t count;
    unsigned int next_id;
} ExpenseList;

Expense create_expense(
    unsigned int id,
    const char *description,
    double amount,
    const char *category,
    const char *date
);

void display_expense(const Expense *expense);

void init_expense_list(ExpenseList *list);

int add_expense(
    ExpenseList *list,
    const char *description,
    double amount,
    const char *category,
    const char *date
);

void view_expenses(const ExpenseList *list);

#endif
