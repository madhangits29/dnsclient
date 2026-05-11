#pragma once
#define _GNU_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdbool.h>
#include <assert.h>
#include <errno.h>

// in bits

typedef unsigned char int8;
typedef unsigned short int int16;
typedef unsigned int int32;
typedef unsigned long long int int64;

#define $v (void *)
#define $c (char *)
#define $i (int)
#define $1 (int 8 *)
#define $2 (int16)
#define $4 (int32)
#define $8 (int64)
