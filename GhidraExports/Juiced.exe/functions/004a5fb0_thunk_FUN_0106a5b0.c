// thunk_FUN_0106a5b0 at 004a5fb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

code * thunk_FUN_0106a5b0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *unaff_EDI;
  
  iVar2 = DAT_00727c20;
  iVar1 = *(int *)(DAT_00727c20 + 4);
  iVar3 = thunk_FUN_01065520();
  *unaff_EDI = iVar3;
  if (iVar3 == 0) {
    iVar3 = thunk_FUN_01065520();
    *unaff_EDI = iVar3;
    if (iVar3 == 0) {
      LOCK();
      UNLOCK();
      return FUN_007af270;
    }
  }
  if (*(int *)(iVar1 + 0xc) < 15000) {
    return (code *)0x0;
  }
  iVar1 = *(int *)(iVar2 + 0x24);
  if (*(int *)(iVar1 + 0x58) == 0) {
    return (code *)0x4;
  }
  if (*(int *)(iVar1 + 0x5c) == 0) {
    return (code *)0x3;
  }
  return (code *)(2 - (uint)(*(int *)(iVar1 + 0x60) != 0));
}

