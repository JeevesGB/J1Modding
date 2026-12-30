// FUN_004cea80 at 004cea80

undefined4 __thiscall FUN_004cea80(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  
  FUN_005a5d80(param_2);
  puVar1 = *(undefined4 **)(*(int *)(SUB_0075dc74 + 0x80) + 0x38);
  uVar4 = FUN_005a9910(&DAT_006f4b70);
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  uVar4 = FUN_005a9910("leader");
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  uVar4 = FUN_005a9910("leaderBorder");
  *(undefined4 *)(param_1 + 0x30) = uVar4;
  uVar4 = FUN_005a9910("carLogo");
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  uVar4 = FUN_005a9910("crewPic");
  *(undefined4 *)(param_1 + 0x38) = uVar4;
  uVar4 = FUN_005a9910("crewBorder");
  *(undefined4 *)(param_1 + 0x3c) = uVar4;
  iVar5 = FUN_005a9910(&DAT_006f3f98);
  *(int *)(param_1 + 0x40) = iVar5;
  *(undefined4 *)(iVar5 + 0x128) = 1;
  iVar5 = FUN_005a9910("comment");
  *(int *)(param_1 + 0x44) = iVar5;
  *(undefined4 *)(iVar5 + 0x128) = 1;
  uVar4 = FUN_005a9910("sponsorName");
  *(undefined4 *)(param_1 + 0x48) = uVar4;
  uVar4 = FUN_005a9910("sponsorType");
  *(undefined4 *)(param_1 + 0x4c) = uVar4;
  *(undefined4 *)(param_1 + 0x20) = 0x40000000;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = *puVar1;
  *(undefined4 *)(param_1 + 0x14) = puVar1[0x32];
  *(undefined4 *)(param_1 + 0x18) = puVar1[100];
  *(undefined4 *)(param_1 + 0x1c) = puVar1[0x96];
  FUN_004cedf0();
  thunk_FUN_010680c0();
  iVar5 = *(int *)(SUB_0075dc74 + 0x38);
  iVar2 = *(int *)(iVar5 + 8);
  fVar3 = *(float *)(*(int *)(SUB_0075dc74 + 100) + 0x54) * 0.25;
  if ((iVar2 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
    if (*(int *)(iVar2 + 0xac) != 0) {
      (**(code **)(**(int **)(iVar2 + 0xac) + 0x40))(*(int *)(iVar5 + 0xc),fVar3);
    }
    *(float *)(iVar5 + 0x14) = fVar3;
    *(float *)(iVar5 + 0x10) = fVar3;
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  return 1;
}

