// FUN_004342d0 at 004342d0

undefined4 __thiscall FUN_004342d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  iVar5 = FUN_005a9910(&DAT_006eec5c);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == 6)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar5 + 0x13c);
  }
  if ((*(int *)(param_1 + 0x98) != 0) && (*(int *)(*(int *)(param_2 + 0x40) + 0xac) != 0)) {
    (**(code **)(**(int **)(*(int *)(param_2 + 0x40) + 0xac) + 0x20))(*(int *)(param_1 + 0x98));
  }
  iVar5 = *(int *)(SUB_0075dc74 + 0x38);
  iVar1 = *(int *)(iVar5 + 8);
  uVar2 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54);
  if ((iVar1 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
    if (*(int *)(iVar1 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar1 + 0xac) + 0x40))(*(int *)(iVar5 + 0xc),uVar2);
    }
    *(undefined4 *)(iVar5 + 0x14) = uVar2;
    *(undefined4 *)(iVar5 + 0x10) = uVar2;
  }
  if (DAT_0075e818 != (int *)0x0) {
    iVar5 = FUN_005cbe06(*(int *)(param_1 + 0x14) + 0xc0,&DAT_0075cbb8);
    piVar4 = DAT_0075e818;
    if (iVar5 == 0) {
      iVar5 = *DAT_0075e818;
      DAT_0075e818[9] = 1;
      (**(code **)(iVar5 + 4))();
      (**(code **)(*piVar4 + 4))();
    }
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0045a1f0(*(int *)(param_1 + 0xc));
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0045a1f0(*(int *)(param_1 + 0x10));
    FUN_0059ade0();
  }
  if (*(int *)(*(int *)(param_1 + 0x9c) + 0x18) != 0) {
    FUN_004b19c0();
  }
  **(undefined4 **)(param_1 + 0x9c) = 0;
  puVar3 = *(undefined4 **)(param_1 + 0x9c);
  puVar3[0x17] = 0;
  puVar3[0x18] = 0;
  puVar3[0x19] = 0;
  puVar3[0x1a] = 0;
  puVar3[0x1b] = 0;
  puVar3[0x1c] = 0;
  puVar3[0x1d] = 0;
  puVar3[0x1e] = 0;
  puVar3[0x1f] = 0;
  puVar3[0x20] = 0;
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[3] = 0;
  puVar3[6] = 0;
  return 1;
}

