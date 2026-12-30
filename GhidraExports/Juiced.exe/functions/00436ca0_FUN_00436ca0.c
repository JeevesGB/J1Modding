// FUN_00436ca0 at 00436ca0

undefined4 __fastcall FUN_00436ca0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar5 + 0x13c);
  }
  (**(code **)(**(int **)(SUB_0075dc74 + 4) + 0x38))(2);
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  puVar2[1] = puVar2[1] + -1;
  uVar3 = puVar2[1];
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar4 = DAT_0075dce0;
  iVar5 = *(int *)(*(int *)(DAT_0075dce0 + 4) + 4);
  piVar1 = (int *)(iVar5 + 8 + DAT_0075dce0);
  *piVar1 = *piVar1 + -1;
  puVar2 = (undefined4 *)(iVar5 + 4 + iVar4);
  uVar3 = puVar2[1];
  DAT_0075dcdc = 0;
  if (((uVar3 & 0xfffffff) == 0) || ((uVar3 & 0x40000000) != 0)) {
    if ((int)uVar3 < 0) {
      (**(code **)*puVar2)(0);
    }
    else {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_0075dce0 = 0;
  FUN_00498560();
  thunk_FUN_01063cb0(*(undefined4 *)(DAT_0075dcd4 + 0x70));
  thunk_FUN_01067290();
  return 1;
}

