// FUN_00610585 at 00610585

uint __thiscall FUN_00610585(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint local_8;
  
  if (*(int *)(param_2 + 4) == 0xd) {
    uVar5 = *(int *)(param_2 + 0x18) * *(int *)(param_2 + 0x14);
    iVar3 = FUN_004eea60(uVar5 * 4);
    if (iVar3 == 0) {
      local_8 = -0x7ff8fff2;
    }
    else {
      local_8 = FUN_005ffc2e(iVar3,uVar5);
      if (((-1 < (int)local_8) && (local_8 = FUN_0060ecd3(param_2,iVar3,0), -1 < (int)local_8)) &&
         (local_8 = FUN_006019f0(param_2,uVar5 & 0xfffff | 0x10000000,iVar3,iVar3,0,0),
         -1 < (int)local_8)) {
        local_8 = 0;
        if (uVar5 != 0) {
          do {
            uVar1 = *(uint *)(iVar3 + local_8 * 4);
            iVar2 = *(int *)(param_1 + 8);
            if (uVar1 < *(uint *)(iVar2 + 8)) {
              iVar4 = *(int *)(*(int *)(iVar2 + 0x14) + uVar1 * 4);
            }
            else {
              iVar4 = 0;
            }
            if (iVar4 != 0) {
              *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar2 + 0x84);
            }
            local_8 = local_8 + 1;
          } while (local_8 < uVar5);
        }
        local_8 = FUN_0060468e(*(undefined4 *)(param_2 + 0x10),iVar3,
                               *(undefined4 *)(*(int *)(param_1 + 8) + 0x84),1,1,0,0);
      }
    }
    FUN_004eead0(iVar3);
    if (*(int *)(param_1 + 0x4c) != 0) {
      local_8 = -0x7fffbffb;
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}

