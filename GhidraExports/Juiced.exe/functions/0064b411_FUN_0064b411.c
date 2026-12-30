// FUN_0064b411 at 0064b411

undefined4 __thiscall FUN_0064b411(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar1 = *(int *)(param_2 + 4);
  *(int *)(param_1 + 0x1c) = iVar1;
  iVar1 = FUN_004eea60(iVar1 << 2);
  *(int *)(param_1 + 0x10) = iVar1;
  if (iVar1 != 0) {
    if (*(int *)(param_2 + 4) != 0) {
      do {
        iVar1 = FUN_0064b264(*(undefined4 *)(*(int *)(param_2 + 0x10) + uVar2 * 4));
        if (iVar1 == -1) {
          return 0x8007000e;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_2 + 4));
    }
    *(undefined4 *)(param_1 + 8) = 0;
    iVar1 = *(int *)(param_2 + 8);
    *(int *)(param_1 + 0x20) = iVar1;
    iVar1 = FUN_004eea60(iVar1 << 2);
    uVar2 = 0;
    *(int *)(param_1 + 0x14) = iVar1;
    if (iVar1 != 0) {
      if (*(int *)(param_2 + 8) != 0) {
        do {
          iVar1 = FUN_0064b2b4(*(undefined4 *)(*(int *)(param_2 + 0x14) + uVar2 * 4));
          if (iVar1 == -1) {
            return 0x8007000e;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(param_2 + 8));
      }
      *(undefined4 *)(param_1 + 0xc) = 0;
      iVar1 = *(int *)(param_2 + 0xc);
      *(int *)(param_1 + 0x24) = iVar1;
      iVar1 = FUN_004eea60(iVar1 << 2);
      uVar2 = 0;
      *(int *)(param_1 + 0x18) = iVar1;
      if (iVar1 != 0) {
        if (*(int *)(param_2 + 0xc) != 0) {
          do {
            iVar1 = FUN_0064b306(*(undefined4 *)(*(int *)(param_2 + 0x18) + uVar2 * 4));
            if (iVar1 == -1) {
              return 0x8007000e;
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < *(uint *)(param_2 + 0xc));
        }
        return 0;
      }
    }
  }
  return 0x8007000e;
}

