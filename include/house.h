#ifndef HOUSE_H
#define HOUSE_H

#include <stdbool.h>

#define HOUSE_NAME_LENGTH 128

typedef enum {
    HOUSE_PANEL,
    HOUSE_BRICK,
    HOUSE_MONOLITHIC
} house_type_t;

typedef struct {
    char developer[HOUSE_NAME_LENGTH];
    char district[HOUSE_NAME_LENGTH];
    house_type_t type;
    int year;
    bool has_elevator;
    bool has_garbage_chute;
    int apartment_count;
    int floor_count;
    double average_area;
} house_t;

/**
 * @brief Преобразует тип дома в строку.
 * @param type Тип дома.
 * @return Название типа дома или "Unknown".
 */
const char *house_type_to_string(house_type_t type);
int house_compare(const house_t *a, const house_t *b);

#endif
