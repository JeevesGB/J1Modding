// FUN_005b2dc0 at 005b2dc0

void FUN_005b2dc0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int unaff_EBX;
  
  puVar1 = (undefined4 *)(param_1 + 0xb4);
  if (*(int *)(param_1 + 0xb4) != 0) {
    iVar2 = FUN_005cbe06();
    if (iVar2 == 0) {
      return;
    }
    thunk_FUN_00419ca3();
    *puVar1 = 0;
  }
  if ((unaff_EBX != 0) && (iVar2 = FUN_0050fc10(unaff_EBX,puVar1), iVar2 == 0)) {
    *puVar1 = 0;
  }
  return;
}

