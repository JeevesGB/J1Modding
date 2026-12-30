// FUN_00469230 at 00469230

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00469230(int param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  *(undefined4 *)(in_EAX + 0xc) = 1;
  *(undefined4 *)(in_EAX + 0x10) = 1;
  *(undefined4 *)(in_EAX + 0x3c) = 1;
  *(undefined4 *)(in_EAX + 0x40) = 1;
  *(undefined4 *)(in_EAX + 0x14) = 0;
  *(undefined4 *)(in_EAX + 0x34) = 0;
  *(undefined4 *)(in_EAX + 0x30) = 0;
  *(undefined4 *)(in_EAX + 0x2c) = 0;
  *(undefined4 *)(in_EAX + 0x18) = 999999;
  *(undefined4 *)(in_EAX + 0x1c) = 0xf423e;
  *(undefined4 *)(in_EAX + 0x20) = 0xf423d;
  *(undefined4 *)(in_EAX + 0x24) = 0xf423c;
  *(undefined4 *)(in_EAX + 0x28) = 0xf423b;
  *(undefined4 *)(in_EAX + 0x48) = 0;
  *(undefined4 *)(in_EAX + 0x44) = 0xffffffff;
  _DAT_00766fb8 = 0xffffffff;
  _DAT_00766fc4 = 0;
  _DAT_00766fc0 = 0;
  DAT_00766fbc = 0xffffffff;
  _DAT_00766fc8 = 0;
  _DAT_00767040 = 0xffffffff;
  iVar1 = FUN_005a9910(&DAT_006ee37c);
  if (iVar1 != 0) {
    FUN_005aeb60();
  }
  piVar3 = *(int **)(param_1 + 0x5c);
  if (piVar3 != *(int **)(param_1 + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005ca650(iVar1 + 0x38,"INFO_");
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x60));
  }
  piVar3 = *(int **)(param_1 + 0x5c);
  if (piVar3 != *(int **)(param_1 + 0x60)) {
    do {
      iVar1 = *piVar3;
      iVar2 = FUN_005ca650(iVar1 + 0x38,&DAT_006f1a34);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != *(int **)(param_1 + 0x60));
  }
  _DAT_00766fb8 = 0;
                    /* WARNING: Could not recover jumptable at 0x0046932e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(SUB_0075dc74 + 0xa0) + 0xc))();
  return;
}

