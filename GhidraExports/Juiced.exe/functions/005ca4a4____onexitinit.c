// ___onexitinit at 005ca4a4

/* Library Function - Single Match
    ___onexitinit
   
   Library: Visual Studio 2003 Release */

undefined4 ___onexitinit(void)

{
  DAT_007a22d0 = _malloc(0x80);
  if (DAT_007a22d0 == (undefined4 *)0x0) {
    return 0x18;
  }
  *DAT_007a22d0 = 0;
  DAT_007a22cc = DAT_007a22d0;
  return 0;
}

