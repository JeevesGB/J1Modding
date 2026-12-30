// __mtterm at 005ccee6

/* Library Function - Single Match
    __mtterm
   
   Library: Visual Studio 2003 Release */

void __cdecl __mtterm(void)

{
  if (DAT_007032d4 != -1) {
    (*DAT_007248d4)(DAT_007032d4);
    DAT_007032d4 = -1;
  }
  __mtdeletelocks();
  return;
}

