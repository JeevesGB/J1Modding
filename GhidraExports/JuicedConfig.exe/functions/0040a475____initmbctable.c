// ___initmbctable at 0040a475

/* Library Function - Single Match
    ___initmbctable
   
   Library: Visual Studio 2003 Release */

undefined4 ___initmbctable(void)

{
  if (DAT_004113ec == 0) {
    __setmbcp(-3);
    DAT_004113ec = 1;
  }
  return 0;
}

