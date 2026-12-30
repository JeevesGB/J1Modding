// FUN_006661bb at 006661bb

undefined4 __thiscall FUN_006661bb(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = 1;
  if (*(int *)(param_2 + 0x28) == 1) {
    uVar3 = 0;
    if (*(int *)(param_2 + 0x14) != 0) {
      do {
        iVar2 = FUN_006661bb(*(undefined4 *)
                              (*(int *)(param_1 + 0x18) +
                              *(int *)(*(int *)(param_2 + 0x18) + uVar3 * 4) * 4));
        if (iVar2 != 0) {
          return 1;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_2 + 0x14));
    }
    uVar1 = 0;
  }
  return uVar1;
}

