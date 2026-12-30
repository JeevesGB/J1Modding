// FUN_004f0617 at 004f0617

void __fastcall FUN_004f0617(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  undefined4 uVar5;
  
  uVar4 = 0;
  if (param_2 - *(int *)(unaff_ESI + 0x2f4) >> 2 != 0) {
    do {
      FUN_004f8e00();
      FUN_004effb0(0x3f800000);
      if (*(int *)(*(int *)(*(int *)(*(int *)(unaff_ESI + 0x2f4) + uVar4 * 4) + 0x6c) + 0x38) == 2)
      {
        uVar5 = 0x3f000000;
      }
      else {
        uVar5 = 0x3f800000;
      }
      FUN_004effb0(uVar5);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(unaff_ESI + 0x2f8) - *(int *)(unaff_ESI + 0x2f4) >> 2));
  }
  iVar1 = *(int *)(unaff_ESI + 200);
  iVar2 = *(int *)(iVar1 + 0xe8) - *(int *)(iVar1 + 0xe4);
  iVar3 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x24 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      if ((uVar4 < (uint)((*(int *)(iVar1 + 0xe8) - *(int *)(iVar1 + 0xe4)) / 0x24)) &&
         (*(int *)(iVar1 + 0xe4) + iVar3 != 0)) {
        FUN_004effb0(0x3f800000);
      }
      iVar1 = *(int *)(unaff_ESI + 200);
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x24;
    } while (uVar4 < (uint)((*(int *)(iVar1 + 0xe8) - *(int *)(iVar1 + 0xe4)) / 0x24));
  }
  FUN_00407c80(*(float *)(unaff_ESI + 0x198) * *(float *)(unaff_ESI + 0x198) +
               *(float *)(unaff_ESI + 0x19c) * *(float *)(unaff_ESI + 0x19c) +
               *(float *)(unaff_ESI + 0x1a0) * *(float *)(unaff_ESI + 0x1a0));
  FUN_004effb0(0x3f800000);
  return;
}

