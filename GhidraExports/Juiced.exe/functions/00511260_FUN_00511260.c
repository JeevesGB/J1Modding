// FUN_00511260 at 00511260

void __fastcall FUN_00511260(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = param_1[9];
  *param_1 = &PTR_FUN_006f6728;
  if (iVar3 != 0) {
    iVar4 = *(int *)(*(int *)(iVar3 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + iVar3);
    *piVar1 = *piVar1 + -1;
    puVar2 = (undefined4 *)(iVar4 + 4 + iVar3);
    uVar5 = puVar2[1];
    if (((uVar5 & 0xfffffff) == 0) || ((uVar5 & 0x40000000) != 0)) {
      if ((int)uVar5 < 0) {
        (**(code **)*puVar2)(0);
        param_1[9] = 0;
        FUN_00515d50();
        return;
      }
      (**(code **)*puVar2)(1);
    }
    param_1[9] = 0;
  }
  FUN_00515d50();
  return;
}

