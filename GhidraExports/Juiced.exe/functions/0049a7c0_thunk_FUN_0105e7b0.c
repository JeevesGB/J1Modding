// thunk_FUN_0105e7b0 at 0049a7c0

void thunk_FUN_0105e7b0(undefined4 param_1)

{
  int iVar1;
  int unaff_EBX;
  undefined *puVar2;
  int iVar3;
  
  iVar3 = 0;
  *(undefined4 *)(unaff_EBX + 8) = 0;
  puVar2 = &DAT_00715170;
  do {
    iVar1 = FUN_005cbe06(param_1,puVar2);
    if (iVar1 == 0) {
      *(int *)(unaff_EBX + 8) = iVar3;
      return;
    }
    puVar2 = puVar2 + 0x40;
    iVar3 = iVar3 + 1;
  } while ((int)puVar2 < 0x7155f0);
  return;
}

