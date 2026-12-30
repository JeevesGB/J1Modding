// FUN_00480750 at 00480750

undefined4 __thiscall FUN_00480750(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_005a5d80(param_2);
  uVar3 = FUN_005a9910("MUSIC");
  *(undefined4 *)(param_1 + 0xc) = uVar3;
  uVar3 = FUN_005a9910(&DAT_006f29c0);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_005a9910("SPEECH");
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uVar3 = FUN_005a9910("DOLBYTICK");
  uVar4 = FUN_005a9910("DOLBYTITLE");
  *(undefined4 *)(param_1 + 0x1c) = uVar4;
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = FUN_005a9910("STEREOTICK");
  uVar4 = FUN_005a9910("STEREOTITLE");
  *(undefined4 *)(param_1 + 0x28) = uVar4;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  uVar3 = FUN_005a9910("MONOTICK");
  uVar4 = FUN_005a9910("MONOTITLE");
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  *(undefined4 **)(param_1 + 0x48) = (undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x40) = 3;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xfc) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xfc) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xfc) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xf8) = 0;
  iVar2 = SUB_0075dc74;
  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0xf8) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(*(int *)(iVar2 + 100) + 0x54);
  uVar3 = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(*(int *)(iVar2 + 100) + 0x58);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(*(int *)(iVar2 + 100) + 0x5c);
  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(*(int *)(iVar2 + 100) + 0x60);
  *(undefined4 *)(iVar1 + 0xf0) = uVar3;
  *(undefined4 *)(iVar1 + 0xec) = uVar3;
  iVar1 = *(int *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(iVar1 + 0xf0) = uVar3;
  *(undefined4 *)(iVar1 + 0xec) = uVar3;
  iVar1 = *(int *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(iVar1 + 0xf0) = uVar3;
  *(undefined4 *)(iVar1 + 0xec) = uVar3;
  thunk_FUN_01060680(*(undefined4 *)(param_1 + 0x68));
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x60);
  return 1;
}

