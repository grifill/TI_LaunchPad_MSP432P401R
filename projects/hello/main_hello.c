/**
 * ---------------------------------------------------------------------------
 * Copyright (c) 2026 Gregory Filatov
 * All rights reserved.
 *
 * \file   main_hello.c
 * \author Gregory Filatov
 * \date   05 December 2026
 * \version 0.1.0
 *
 * \brief  Contains main hello world empty project (MSP432P401R chip)
 *
 * Module: Hello
 *
 * Purpose: Example, education
 *
 * Functionality:
 *     Environment
 * ---------------------------------------------------------------------------
 */
#include <stdint.h>
#include <stdio.h>
#include <stdbool.h>

int main(void) {

    while(1) {
    }

    //return 0;
}

//*****************************************************************************
// The error routine that is called if the driver library encounters an error.
//*****************************************************************************
#ifdef DEBUG
void
__error__(char *pcFilename, uint32_t ui32Line) {
}
#endif
