/* 
 * File:   main.c
 * Author: dende
 *
 * Created on August 30, 2025, 10:11 AM
 */

#include <stdio.h>
#include <stdlib.h>
#include <xc.h>


/*
 * 
 */
int crude_delay(int count){
    for(int i; i < count; i++);
}

int main(int argc, char** argv) {

    PORT_REGS->GROUP[0].PORT_DIRSET = (1 << 15);
    
    PORT_REGS->GROUP[0].PORT_OUTSET = (1 << 15);
    
    while(1){
        PORT_REGS->GROUP[0].PORT_OUTTGL = (1 << 15);
        crude_delay(100);
    }
    
    return (EXIT_SUCCESS);
}

