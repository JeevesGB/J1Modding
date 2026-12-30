// __FF_MSGBANNER at 005cd4c8

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_0072486c == 1) || ((DAT_0072486c == 0 && (DAT_00703044 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_007248ec != (code *)0x0) {
      (*DAT_007248ec)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}

