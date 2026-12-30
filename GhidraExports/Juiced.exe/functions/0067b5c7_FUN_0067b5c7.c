// FUN_0067b5c7 at 0067b5c7

undefined4 __fastcall FUN_0067b5c7(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  uVar5 = **(uint **)(param_1 + 0x100) & 0xfffff;
  if ((((uVar5 == (*(uint **)(param_1 + 0x100))[3]) && (iVar2 = FUN_0064a484(), iVar2 == 0)) &&
      ((iVar2 = FUN_0064a67c(), iVar2 == 0 || (iVar2 = FUN_0064a512(), iVar2 != 0)))) &&
     ((uVar5 < 5 && (uVar5 != 0)))) {
    local_8 = 0;
    if (uVar5 != 0) {
      do {
        uVar4 = 0;
        if (uVar5 - local_8 != 1) {
          do {
            piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x100) + 0x10) + uVar4 * 4);
            if (*(uint *)(*(int *)(*(int *)(param_1 + 0x14) + piVar1[1] * 4) + 0x10) <
                *(uint *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar1 * 4) + 0x10)) {
              FUN_0067b55c(*(undefined4 *)(param_1 + 0x100),uVar4);
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < (uVar5 - local_8) - 1);
        }
        local_8 = local_8 + 1;
      } while (local_8 < uVar5);
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

