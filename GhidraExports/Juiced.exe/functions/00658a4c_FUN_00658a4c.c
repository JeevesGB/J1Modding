// FUN_00658a4c at 00658a4c

undefined4 __fastcall FUN_00658a4c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0xe0) != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
        if (*(int *)(iVar1 + 0x44) != -1) {
          *(undefined4 *)
           (*(int *)(*(int *)(*(int *)(param_1 + 0xe0) + 0x14) + *(int *)(iVar1 + 0x44) * 4) + 0xc)
               = *(undefined4 *)(iVar1 + 0xc);
          *(uint *)(*(int *)(*(int *)(*(int *)(param_1 + 0xe0) + 0x14) + *(int *)(iVar1 + 0x44) * 4)
                   + 0x44) = uVar3;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 8));
    }
    uVar2 = FUN_00650849();
    return uVar2;
  }
  return 1;
}

