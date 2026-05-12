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

// type casting

#define $v (void *)
#define $c (char *)
#define $i (int)
#define $1 (int8 *)
#define $2 (int16)
#define $4 (int32)
#define $8 (int64)

#define packed __attribute__((packed))

struct s_packet {
    struct {
       /// Ethernet Frame
       int8 dst[6];
       int8 src[6];
       int16 type;
    } e packed;

    // IP packet
    struct {
         // IP Frame
         int8 ihl:4;  // bit binding
         int8 ver:4; 
         int8 ecn:2;
         int8 dcscp:6;
         int16 length;
         int16 id;
         int16 offset:13;
         int8 flags:3;
         int8 ttl;
         int8 protocol;
         int16 checksum;
         int32 src;
         int32 dst;
    } i packed;

    // UDP packet
    struct {
         int16 src;
         int16 dst;
         int16 length;
         int16 checksum;
    } u packed;

    // DNS Packet
    struct {
         int16 id;
         bool rd:1;
         bool tc:1;
         bool aa:1;
         int8 opcode:4;
         bool qr:1;
         int8 rcode:4;
         bool cd:1;
         bool ad:1;
         bool z:1;
         bool ra:1;
        
         struct {
             int16 questions;
             int16 answer;
             int16 authrrs;
             int16 additionalrrs;
         } num packed;
    } d packed;
} packed; // FIX: Cleaned up the extra trailing brace that broke the definition

typedef struct s_packet packet;

// constructors
// creating 
packet *mkpacket(...); 
