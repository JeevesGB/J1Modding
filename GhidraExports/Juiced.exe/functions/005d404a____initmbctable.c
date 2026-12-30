// ___initmbctable at 005d404a

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_007a22d4 == 0) {
    __setmbcp(-3);
    DAT_007a22d4 = 1;
  }
  return 0;
}

