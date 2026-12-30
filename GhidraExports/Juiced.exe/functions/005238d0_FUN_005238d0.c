// FUN_005238d0 at 005238d0

void __fastcall FUN_005238d0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  *(undefined ***)(param_1 + -0x1c) = &PTR_LAB_006f7594;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_006f7590;
  iVar5 = 0;
  if (*(int *)(param_1 + -0x10) != 0) {
    FUN_00524510(*(int *)(param_1 + -0x10));
    iVar5 = *(int *)(*(int *)(param_1 + -0x10) + 0x44);
    if (iVar5 != 0) {
      FUN_0051cba0();
    }
  }
  piVar2 = *(int **)(param_1 + -0xc);
  if (piVar2 != (int *)0x0) {
    if (iVar5 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    else {
      FUN_0051ccd0(*(undefined4 *)(iVar5 + 0x204));
    }
    *(undefined4 *)(param_1 + -0xc) = 0;
  }
  if ((*(int *)(param_1 + -0x14) < 0x10000) && (iVar5 = *(int *)(param_1 + -0x10), iVar5 != 0)) {
    iVar3 = *(int *)(*(int *)(iVar5 + 4) + 4);
    piVar2 = (int *)(iVar3 + 8 + iVar5);
    *piVar2 = *piVar2 + -1;
    puVar1 = (undefined4 *)(iVar3 + 4 + iVar5);
    uVar4 = puVar1[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(param_1 + -0x10) = 0;
  }
  if (*(int *)(param_1 + -8) != 0) {
    FUN_0059ade0();
    *(undefined4 *)(param_1 + -8) = 0;
  }
  if (DAT_0075e14c == (int *)(param_1 + -0x1c)) {
    if (DAT_0075e14c != (int *)0x0) {
      (**(code **)(*DAT_0075e14c + 0x18))();
      FUN_0051b6f0();
    }
    DAT_00718538 = 0x10009;
    DAT_0075e14c = (int *)0x0;
    if (DAT_0075e158 != (code *)0x0) {
      (*DAT_0075e158)();
    }
  }
  *(undefined ***)(param_1 + -0x1c) = &PTR_LAB_006f7578;
  *(undefined ***)(*(int *)(*(int *)(param_1 + -0x18) + 4) + -0x18 + param_1) = &PTR_LAB_006f7574;
  return;
}

