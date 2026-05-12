#include "dnscli.h"

packet *mkpacket()
{

packet *p;
packet pkt;

packet = (packet){

.e {

   .dst = $1 "" ,
   .src = $1 "" ,
   .type = 0xaabb

}

}

}