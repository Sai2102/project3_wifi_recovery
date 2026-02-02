#include "navigation.h"
#include "signal_monitor.h"
#include "repeater.h"

int main()
{
    while(1)
    {
        int rssi = get_wifi_rssi();

        if(rssi < -70)
        {
            stop_robot();
            retrace_path();
            deploy_repeater();
        }

        move_forward();
    }
}
