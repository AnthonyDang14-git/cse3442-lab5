#include "tm4c123gh6pm.h"
#include <stdint.h>

#define MAX_CHARS 80
#define MAX_FIELDS 5
typedef struct _USER_DATA
{
    char buffer[MAX_CHARS + 1];
    uint8_t fieldCount;
    uint8_t fieldPosition[MAX_FIELDS];
    char fieldType[MAX_FIELDS];
} USER_DATA;

void getsUart0()
{
    volatile int count = 0;

    while(getUart0() != 13)
    {
        count++;
    }

}

int main(void)
{
    inintUart0();

    getsUart0();

    return 0;
}
