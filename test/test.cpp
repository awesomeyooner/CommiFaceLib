#include <iostream>

#include "CommiFaceLib/protocols/serial.hpp"


int main()
{
    SerialInterface comm;
    comm.set_timeout_ms(1000);

    comm.init_field("product", "STM32 Virtual ComPort");

    while(true)
    {
        auto read = comm.request_data<double>(0);

        if(!read.is_OK())
        {
            printf("Read failed!\n");
            continue;
        }

        printf("Received: %f\n", read.value);

        // auto request = comm.request(0, 8);

        // if(!request.is_OK())
        // {
        //     printf("Read failed!\n");
        //     continue;
        // }

        // for(int i = 0; i < request.value.size(); i++)
        // {
        //     printf("[%d]: %d\n", i, request.value.at(i));
        // }

        // printf("\n");
    }

    comm.close();

    return 0;
}