// FUN_0051ea90 at 0051ea90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0051ea90(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int in_EAX;
  undefined4 uVar3;
  
  iVar1 = param_1;
  if (param_2 != 0) {
    _DAT_0075e140 = _DAT_0075e140 + 1;
    FUN_0051cc40(*(undefined4 *)(param_1 + 0x204));
    if ((*(uint *)(in_EAX + 0x24) & 6) == 0) {
      param_1 = *(undefined4 *)(param_1 + 0x228);
    }
    else {
      param_1 = *(undefined4 *)(param_1 + 0x22c);
    }
    if ((*(uint *)(in_EAX + 0x24) & 8) == 0) {
      uVar3 = FUN_0051e990(&DAT_0079c8f8,iVar1,*(undefined4 *)(in_EAX + 0x1c));
      *(undefined4 *)(in_EAX + 0x14) = uVar3;
    }
    FUN_005c9440(iVar1,*(undefined4 *)(in_EAX + 0x1c),*(undefined4 *)(in_EAX + 0x20),param_1,
                 (int *)(in_EAX + 0x18),3,3);
    iVar1 = *(int *)(in_EAX + 0x18);
    FUN_0051cba0();
    FUN_0051d420(*(undefined4 *)(DAT_0075e0ec + 0x204),*(undefined4 *)(iVar1 + 0x14),0,in_EAX + 0x10
                );
    return;
  }
  _DAT_0075e140 = _DAT_0075e140 + -1;
  if (*(int *)(in_EAX + 0xc) != 0) {
    FUN_0051ccd0(*(undefined4 *)(DAT_0075e0ec + 0x204));
  }
  piVar2 = *(int **)(in_EAX + 0x10);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *(undefined4 *)(in_EAX + 0x10) = 0;
  }
  iVar1 = *(int *)(in_EAX + 0x14);
  if (iVar1 != 0) {
    piVar2 = (int *)(iVar1 + 0xc);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*(undefined4 *)(iVar1 + 0x14));
      *(undefined4 *)(iVar1 + 0x14) = 0;
    }
    *(undefined4 *)(in_EAX + 0x14) = 0;
  }
  if (*(int *)(in_EAX + 0x18) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(in_EAX + 0x18) = 0;
  }
  return;
}

