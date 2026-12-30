// __amsg_exit at 00f5f519

/* WARNING: Removing unreachable block (ram,0x00f5f522) */
/* Library Function - Single Match
    __amsg_exit
   
   Library: Visual Studio 2003 Release */

void __cdecl __amsg_exit(int param_1)

{
  __NMSG_WRITE(param_1);
  (*(code *)0xdec4c)(0xff);
  return;
}

