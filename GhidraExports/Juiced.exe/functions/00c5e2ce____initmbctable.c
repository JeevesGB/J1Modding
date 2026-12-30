// ___initmbctable at 00c5e2ce

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_00f1b6b4 == 0) {
    __setmbcp(-3);
    DAT_00f1b6b4 = 1;
  }
  return 0;
}

