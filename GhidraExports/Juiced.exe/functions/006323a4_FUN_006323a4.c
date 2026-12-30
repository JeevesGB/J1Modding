// FUN_006323a4 at 006323a4

int __thiscall FUN_006323a4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_18 [3];
  int **local_c;
  uint local_8;
  
  local_18[2] = (int *)((uint)*(ushort *)(param_1 + 0x42) * 0xb4 + 0x98 + *(int *)(param_1 + 0xa4));
  local_18[0] = (int *)0x0;
  local_18[1] = (int *)0x0;
  if ((*(byte *)(param_1 + 0x119) & 2) == 0) {
    local_c = local_18;
    local_8 = 0;
    do {
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0xf0))(*(int **)(param_1 + 0xc));
      if (iVar3 < 0) goto LAB_006324af;
      FUN_005e2195(1);
      iVar3 = FUN_0062ef11(param_2,param_3);
      FUN_005e2195(0);
      if (iVar3 < 0) {
        (**(code **)(**(int **)(param_1 + 0xc) + 0xf4))(*(int **)(param_1 + 0xc),local_18 + local_8)
        ;
        goto LAB_006324af;
      }
      iVar3 = (**(code **)(**(int **)(param_1 + 0xc) + 0xf4))(*(int **)(param_1 + 0xc),local_c);
      if (iVar3 < 0) goto LAB_006324af;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    } while (local_8 < 2);
  }
  iVar3 = (**(code **)(*local_18[0] + 0x10))(local_18[0]);
  piVar2 = local_18[2];
  if (-1 < iVar3) {
    piVar1 = (int *)*local_18[2];
    if (piVar1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar1 + 0x14))(piVar1);
    }
    if (-1 < iVar3) {
      iVar3 = (**(code **)(*local_18[1] + 0x10))(local_18[1]);
      if (-1 < iVar3) {
        iVar3 = (**(code **)(*local_18[0] + 0x14))(local_18[0]);
        if (-1 < iVar3) {
          piVar1 = (int *)*piVar2;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 8))(piVar1);
            *piVar2 = 0;
          }
          *piVar2 = (int)local_18[1];
          local_18[1] = (int *)0x0;
        }
      }
    }
  }
LAB_006324af:
  if (local_18[0] != (int *)0x0) {
    (**(code **)(*local_18[0] + 8))(local_18[0]);
    local_18[0] = (int *)0x0;
  }
  if (local_18[1] != (int *)0x0) {
    (**(code **)(*local_18[1] + 8))(local_18[1]);
  }
  return iVar3;
}

