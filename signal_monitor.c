#include <stdlib.h>
#include "signal_monitor.h"

int get_wifi_rssi(void)
{
    return -50 - (rand() % 40);
}
