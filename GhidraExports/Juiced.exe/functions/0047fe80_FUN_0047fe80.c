// FUN_0047fe80 at 0047fe80

undefined4 __thiscall FUN_0047fe80(int param_1,undefined4 param_2)

{
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_005a5d80(param_2);
  bVar2 = false;
  if (((1 < *(uint *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x58)) &&
      (piVar1 = *(int **)(*(int *)(*(int *)(SUB_0075dc74 + 0x34) + 0xc) + 0x10),
      piVar1 != (int *)0x0)) && (*piVar1 == 1)) {
    bVar2 = true;
  }
  uVar3 = FUN_005a9910(&DAT_006eec5c);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_005a9910("BackMenu");
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  if (*(int *)(param_1 + 0x10) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x1a0) = 1;
    FUN_005ae960();
    if (*(int *)(param_1 + 0x14) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1a0) = 1;
      FUN_005ae960();
    }
    iVar4 = FUN_005af680("control");
    if (iVar4 != 0) {
      FUN_005af090();
    }
    if (*(int *)(SUB_0075dc74 + 0x3c) != 0) {
      iVar4 = FUN_005af7a0();
      iVar5 = FUN_005af680("control");
      if (iVar4 == iVar5) {
        FUN_005af510(0);
      }
      FUN_005af740();
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_005af710();
      }
      iVar4 = *(int *)(param_1 + 0x10);
      if (((uint)(*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2) <=
           *(uint *)(iVar4 + 0x13c)) && (FUN_005af510(0), *(int *)(param_1 + 0x14) != 0)) {
        FUN_005af510(0);
      }
    }
    iVar4 = *(int *)(param_1 + 0x10);
    FUN_005aeea0(iVar4,&DAT_00765370,0,"wheel",0,
                 (*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2) + -1);
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_005af0f0(*(int *)(param_1 + 0x14),0,"ui_pan5_ora",0,0,0,0,0xffffffff);
    }
    iVar4 = FUN_005af680("control");
    if (iVar4 != 0) {
      FUN_005af090();
    }
    if (((((byte)DAT_0071d710 & 1) != 0) && (iVar4 = FUN_005af680("audio"), iVar4 != 0)) &&
       (FUN_005af740(), *(int *)(param_1 + 0x14) != 0)) {
      FUN_005af710();
    }
    if (!bVar2) {
      iVar4 = *(int *)(param_1 + 0x10);
      FUN_005aeea0(iVar4,&DAT_007661a0,0,"voice",0,
                   (*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2) + -1);
      if (*(int *)(param_1 + 0x14) != 0) {
        iVar4 = FUN_005af0f0(*(int *)(param_1 + 0x14),0,"ui_pan5_ora",0,0,0,0,0xffffffff);
        *(undefined4 *)(iVar4 + 0x54) = 1;
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (((uint)(*(int *)(iVar4 + 0x120) - *(int *)(iVar4 + 0x11c) >> 2) <= *(uint *)(iVar4 + 0x13c))
     && (FUN_005af510(0), *(int *)(param_1 + 0x14) != 0)) {
    FUN_005af510(0);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}

