// FUN_0062ef11 at 0062ef11

int __thiscall FUN_0062ef11(int param_1,int param_2,ushort *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int local_8;
  
  local_8 = 0;
  uVar5 = (uint)*param_3 * 0x10;
  if ((uint)*param_3 * 0x10 <= (uint)param_3[1] * 4) {
    uVar5 = (uint)param_3[1] * 4;
  }
  if (uVar5 <= (uint)param_3[2] * 0x10) {
    uVar5 = (uint)param_3[2] * 0x10;
  }
  if (*(uint *)(param_1 + 200) < uVar5) {
    puVar2 = (undefined4 *)FUN_004eea60(uVar5);
    if (puVar2 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    puVar6 = puVar2;
    for (uVar3 = uVar5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    piVar1 = (int *)(param_1 + 0xcc);
    if (*piVar1 != 0) {
      FUN_004eead0(*piVar1);
      *piVar1 = 0;
    }
    *piVar1 = (int)puVar2;
    *(uint *)(param_1 + 200) = uVar5;
  }
  if ((param_2 != 0) &&
     (local_8 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1ac))(*(int **)(param_1 + 0xc),0),
     local_8 < 0)) {
    return local_8;
  }
  if ((*param_3 != 0) &&
     (local_8 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1b4))
                          (*(int **)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0xcc),*param_3),
     local_8 < 0)) {
    return local_8;
  }
  if ((param_3[1] != 0) &&
     (local_8 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1c4))
                          (*(int **)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0xcc),param_3[1]),
     local_8 < 0)) {
    return local_8;
  }
  if (param_3[2] != 0) {
    local_8 = (**(code **)(**(int **)(param_1 + 0xc) + 0x1bc))
                        (*(int **)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0xcc),param_3[2]);
  }
  return local_8;
}

