/*
 * identity.h - shared header for my programs.
 *
 * Every program calls msf_header(n) first. It prints my name, the course
 * code and the program number.
 *
 * The Makefile passes the values with -D:
 *   -DMSF_NAME='"Your Name"' -DMSF_COURSE='"CODE-123"'
 */
#ifndef MSF_IDENTITY_H
#define MSF_IDENTITY_H

#include <stdio.h>

#ifndef MSF_NAME
#define MSF_NAME "unknown author (build with make)"
#endif
#ifndef MSF_COURSE
#define MSF_COURSE "unknown course"
#endif

static void msf_header(int number)
{
    printf("== %s | %s | P%02d ==\n", MSF_NAME, MSF_COURSE, number);
}

#endif
