// FUN_00438b80 at 00438b80

undefined4 __fastcall FUN_00438b80(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  iVar5 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar5 + 0x13c);
  }
  puVar6 = *(undefined4 **)(param_1 + 0xc);
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[1] = puVar6[1] + -1;
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  iVar5 = DAT_0075dce0;
  if (DAT_0075dce0 != 0) {
    iVar4 = *(int *)(*(int *)(DAT_0075dce0 + 4) + 4);
    piVar1 = (int *)(iVar4 + 8 + DAT_0075dce0);
    *piVar1 = *piVar1 + -1;
    puVar6 = (undefined4 *)(iVar4 + 4 + iVar5);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
    DAT_0075dce0 = 0;
  }
  thunk_FUN_01063cb0(*(undefined4 *)(DAT_0075dcd4 + 0x70));
  thunk_FUN_010695e0();
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    iVar5 = *(int *)(*piVar1 + 4);
    piVar2 = (int *)(iVar5 + 4 + (int)piVar1);
    *piVar2 = *piVar2 + -1;
    puVar6 = (undefined4 *)(iVar5 + (int)piVar1);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
      }
      else {
        (**(code **)*puVar6)(1);
      }
    }
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    iVar5 = *(int *)(*piVar1 + 4);
    piVar2 = (int *)(iVar5 + 4 + (int)piVar1);
    *piVar2 = *piVar2 + -1;
    puVar6 = (undefined4 *)(iVar5 + (int)piVar1);
    uVar3 = puVar6[1];
    if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
      if ((int)uVar3 < 0) {
        (**(code **)*puVar6)(0);
        return 1;
      }
      (**(code **)*puVar6)(1);
    }
  }
  return 1;
}

