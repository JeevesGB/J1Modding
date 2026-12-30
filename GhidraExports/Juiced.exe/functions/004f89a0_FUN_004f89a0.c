// FUN_004f89a0 at 004f89a0

void __fastcall FUN_004f89a0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x48) != 0) {
    *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
    if (*(uint *)(param_1 + 0x40) <= *(uint *)(param_1 + 0x4c)) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    iVar1 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50);
    iVar3 = iVar1 >> 0x1f;
    uVar2 = 0;
    if (iVar1 / 0x4c + iVar3 != iVar3) {
      iVar3 = 0;
      do {
        *(undefined4 *)
         (*(int *)(iVar3 + 0x40 + *(int *)(param_1 + 0x50)) + *(int *)(param_1 + 0x4c) * 4) = 0;
        uVar2 = uVar2 + 1;
        iVar3 = iVar3 + 0x4c;
      } while (uVar2 < (uint)((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50)) / 0x4c));
    }
  }
  return;
}

