// FUN_00598a30 at 00598a30

/* WARNING: Removing unreachable block (ram,0x00598b02) */
/* WARNING: Removing unreachable block (ram,0x00598b18) */
/* WARNING: Removing unreachable block (ram,0x00598b1a) */
/* WARNING: Removing unreachable block (ram,0x00598b1c) */
/* WARNING: Removing unreachable block (ram,0x00598c38) */
/* WARNING: Removing unreachable block (ram,0x00598b96) */

void __fastcall FUN_00598a30(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int local_4;
  
  if (*(int *)(param_1 + 0xe4) != -1) {
    local_4 = CONCAT31((int3)((uint)param_1 >> 8),0xd9);
    FUN_00598f30(0xfffffffe,&local_4,1,0);
  }
  if (*(int *)(param_1 + 0xe4) != -1) {
    piVar1 = (int *)(DAT_0079d29c + *(int *)(param_1 + 0xe4) * 0x18);
    *piVar1 = *piVar1 + -1;
  }
  *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  iVar2 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74);
  iVar3 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0x24 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x74) + 4 + iVar3);
      if (iVar2 != -1) {
        piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
        *piVar1 = *piVar1 + -1;
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x24;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74)) / 0x24));
  }
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x74);
  uVar4 = 0;
  if (*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 2 != 0) {
    local_4 = param_1 + 0x9c;
    do {
      iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0xa4) + uVar4 * 4) + 0xc);
      if (iVar3 != -1) {
        piVar1 = (int *)(DAT_0079d29c + iVar3 * 0x18);
        *piVar1 = *piVar1 + -1;
      }
      FUN_005a3e80();
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 0xa8) - *(int *)(param_1 + 0xa4) >> 2));
  }
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0xa4);
  iVar2 = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4);
  iVar3 = iVar2 >> 0x1f;
  uVar4 = 0;
  if (iVar2 / 0xc + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xb4) + 4 + iVar3);
      if (iVar2 != -1) {
        piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
        *piVar1 = *piVar1 + -1;
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < (uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0xc));
  }
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xb4);
  return;
}

