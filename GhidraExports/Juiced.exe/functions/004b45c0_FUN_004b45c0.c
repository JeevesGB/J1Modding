// FUN_004b45c0 at 004b45c0

void FUN_004b45c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int local_20;
  
  FUN_004094b0();
  iVar1 = FUN_005a9910("state");
  iVar2 = FUN_005a9910("condition");
  iVar3 = FUN_005a9910(&PTR_DAT_006f3e00);
  iVar4 = FUN_005a9910("value");
  iVar5 = FUN_005a9910("class");
  iVar6 = FUN_005a9910("drive");
  if (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110)) {
    **(undefined2 **)(iVar1 + 0x10c) = 0;
    *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
  }
  if (*(undefined2 **)(iVar2 + 0x10c) != *(undefined2 **)(iVar2 + 0x110)) {
    **(undefined2 **)(iVar2 + 0x10c) = 0;
    *(undefined4 *)(iVar2 + 0x110) = *(undefined4 *)(iVar2 + 0x10c);
  }
  if (*(undefined2 **)(iVar3 + 0x10c) != *(undefined2 **)(iVar3 + 0x110)) {
    **(undefined2 **)(iVar3 + 0x10c) = 0;
    *(undefined4 *)(iVar3 + 0x110) = *(undefined4 *)(iVar3 + 0x10c);
  }
  if (*(undefined2 **)(iVar4 + 0x10c) != *(undefined2 **)(iVar4 + 0x110)) {
    **(undefined2 **)(iVar4 + 0x10c) = 0;
    *(undefined4 *)(iVar4 + 0x110) = *(undefined4 *)(iVar4 + 0x10c);
  }
  if (*(undefined2 **)(iVar6 + 0x10c) != *(undefined2 **)(iVar6 + 0x110)) {
    **(undefined2 **)(iVar6 + 0x10c) = 0;
    *(undefined4 *)(iVar6 + 0x110) = *(undefined4 *)(iVar6 + 0x10c);
  }
  if ((iVar5 != 0) && (*(undefined2 **)(iVar5 + 0x10c) != *(undefined2 **)(iVar5 + 0x110))) {
    **(undefined2 **)(iVar5 + 0x10c) = 0;
    *(undefined4 *)(iVar5 + 0x110) = *(undefined4 *)(iVar5 + 0x10c);
  }
  uVar7 = FUN_005a9910("carmenu");
  FUN_005aeb60();
  iVar2 = 0;
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x27d4)) {
    iVar3 = param_1 + 0x18;
    do {
      if (*(int *)(param_1 + 0x27e4) == -1) {
LAB_004b4741:
        thunk_FUN_01068ef0();
        FUN_00409370();
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      iVar1 = FUN_00447590((float)*(int *)(iVar3 + 0x14));
      if (iVar1 == *(int *)(param_1 + 0x27e4)) goto LAB_004b4741;
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x40;
      iVar1 = iVar2;
    } while (iVar2 < *(int *)(param_1 + 0x27d4));
  }
  if (local_20 != 0) {
    FUN_0059ade0(iVar1,uVar7);
  }
  return;
}

