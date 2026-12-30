// __FF_MSGBANNER at 00c5aa4b

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_00f18844 == 1) || ((DAT_00f18844 == 0 && (DAT_00fc0cd4 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_00f18898 != (code *)0x0) {
      (*DAT_00f18898)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}

