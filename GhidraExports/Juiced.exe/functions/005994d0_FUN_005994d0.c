// FUN_005994d0 at 005994d0

void __thiscall FUN_005994d0(int param_1,float param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4);
  iVar4 = iVar2 >> 0x1f;
  uVar5 = 0;
  if (iVar2 / 0xc + iVar4 != iVar4) {
    iVar4 = 0;
    do {
      *(float *)(iVar4 + 8 + *(int *)(param_1 + 0xb4)) =
           param_2 + *(float *)(iVar4 + 8 + *(int *)(param_1 + 0xb4));
      if (*(float *)(iVar4 + 8 + *(int *)(param_1 + 0xb4)) <= 10.0) {
        uVar5 = uVar5 + 1;
        iVar4 = iVar4 + 0xc;
      }
      else {
        iVar2 = *(int *)(iVar4 + 4 + *(int *)(param_1 + 0xb4));
        if (iVar2 != -1) {
          piVar1 = (int *)(DAT_0079d29c + iVar2 * 0x18);
          *piVar1 = *piVar1 + -1;
        }
        iVar2 = *(int *)(param_1 + 0xb8);
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0xb4) + iVar4);
        *puVar3 = *(undefined4 *)(iVar2 + -0xc);
        puVar3[1] = *(undefined4 *)(iVar2 + -8);
        puVar3[2] = *(undefined4 *)(iVar2 + -4);
        *(int *)(param_1 + 0xb8) = *(int *)(param_1 + 0xb8) + -0xc;
      }
    } while (uVar5 < (uint)((*(int *)(param_1 + 0xb8) - *(int *)(param_1 + 0xb4)) / 0xc));
  }
  return;
}

