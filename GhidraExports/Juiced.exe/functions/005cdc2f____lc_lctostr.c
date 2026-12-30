// ___lc_lctostr at 005cdc2f

/* Library Function - Single Match
    ___lc_lctostr
   
   Library: Visual Studio 2003 Release */

void ___lc_lctostr(undefined4 param_1,int param_2)

{
  FUN_005d2cb0(param_1,param_2);
  if (*(char *)(param_2 + 0x40) != '\0') {
    __strcats(param_1,2,&DAT_006f0d44,(char *)(param_2 + 0x40));
  }
  if (*(char *)(param_2 + 0x80) != '\0') {
    __strcats(param_1,2,&DAT_006ee034,(char *)(param_2 + 0x80));
  }
  return;
}

