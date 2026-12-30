// __FF_MSGBANNER at 0040822a

/* Library Function - Single Match
    __FF_MSGBANNER
   
   Library: Visual Studio 2003 Release */

void __cdecl __FF_MSGBANNER(void)

{
  if ((DAT_0040fe30 == 1) || ((DAT_0040fe30 == 0 && (DAT_0040f140 == 1)))) {
    __NMSG_WRITE(0xfc);
    if (DAT_0040fea0 != (code *)0x0) {
      (*DAT_0040fea0)();
    }
    __NMSG_WRITE(0xff);
  }
  return;
}

