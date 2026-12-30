// FUN_004be500 at 004be500

void FUN_004be500(int param_1)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c + *(int *)(param_1 + 0x34) * 8) + 0x480) * 100;
  bVar3 = false;
  iVar5 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + 0x48 + iVar1;
  if (*(int *)(param_1 + 0x38) != 0) {
    iVar4 = FUN_004015d0();
    if (iVar4 != 0) {
      iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + 0x48 + iVar1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      if (*(int *)(iVar5 + 0x10) != 2) {
        *(undefined4 *)(iVar5 + 0x10) = 2;
        *(undefined4 *)(iVar5 + 0x24) = 0xbf800000;
      }
      bVar3 = true;
    }
    iVar4 = FUN_004015d0();
    if (iVar4 != 0) {
      iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + 0x48 + iVar1;
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      if (*(int *)(iVar5 + 0x10) != 1) {
        *(undefined4 *)(iVar5 + 0x10) = 1;
        *(undefined4 *)(iVar5 + 0x24) = 0xbf800000;
      }
      bVar3 = true;
    }
    iVar4 = FUN_004015d0();
    if (iVar4 != 0) {
      iVar1 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x30) + 0x48 + iVar1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      if (*(int *)(iVar5 + 0x10) != 0) {
        *(undefined4 *)(iVar5 + 0x10) = 0;
        *(undefined4 *)(iVar5 + 0x24) = 0xbf800000;
      }
      bVar3 = true;
    }
    iVar5 = FUN_004015d0();
    if ((iVar5 != 0) || (bVar3)) {
      *(undefined4 *)(param_1 + 8) = 0xbf800000;
    }
    fVar2 = *(float *)(param_1 + 8) - *(float *)(*(int *)(*(int *)(param_1 + 0x38) + 0x40) + 0x104);
    *(float *)(param_1 + 8) = fVar2;
    if (fVar2 < 0.0) {
      *(undefined4 *)(param_1 + 4) = 1;
    }
  }
  return;
}

