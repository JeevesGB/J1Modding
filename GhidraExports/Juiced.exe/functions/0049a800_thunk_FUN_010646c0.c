// thunk_FUN_010646c0 at 0049a800

void thunk_FUN_010646c0(undefined4 param_1)

{
  int iVar1;
  int unaff_EBX;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  *(undefined4 *)(unaff_EBX + 4) = 0;
  puVar2 = &DAT_007152f0;
  do {
    iVar1 = FUN_005cbe06(param_1,puVar2);
    if (iVar1 == 0) {
      *(int *)(unaff_EBX + 4) = iVar3;
      return;
    }
    puVar2 = puVar2 + 0x40;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x715770);
  return;
}

