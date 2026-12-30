// FUN_00c546e0 at 00c546e0

undefined4 FUN_00c546e0(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((DAT_00f18ec8 == *(char *)(param_1 + 1)) &&
       ((DAT_00f18ec0._1_1_ == '\x01' || (DAT_00f18ec0._1_1_ == '\x04')))) &&
      ((DAT_00f18ed6 == '\0' || (DAT_00f18ed6 == '\x12')))) && (DAT_00f18ed7 == '\x02')) {
    iVar1 = (int)&DAT_00f18f00 - (int)param_2;
    iVar2 = 0x17;
    do {
      *param_2 = param_2[iVar1];
      param_2 = param_2 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return 0;
  }
  return 0xffffffff;
}

