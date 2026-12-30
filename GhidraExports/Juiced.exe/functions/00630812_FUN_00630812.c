// FUN_00630812 at 00630812

undefined4 __thiscall FUN_00630812(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  iVar3 = param_2;
  if (*(int *)(param_2 + 0x20) != 0) {
    FUN_0062ffd9(3);
    *(undefined4 *)(iVar3 + 0x20) = 0;
  }
  iVar7 = param_3;
  local_c = (int *)FUN_004eea60(param_3 * 0x28 + 4);
  if (local_c == (int *)0x0) {
    local_c = (int *)0x0;
  }
  else {
    *local_c = iVar7;
    local_c = local_c + 1;
    FUN_00418260(local_c,0x28,iVar7,&LAB_0062a1fb);
  }
  *(int **)(iVar3 + 0x20) = local_c;
  if (local_c == (int *)0x0) {
    uVar4 = 0x8007000e;
  }
  else {
    piVar1 = (int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar3 + 0x14) * 4);
    param_2 = *(int *)(*piVar1 + 0x2c) + 0x18 + *(int *)(iVar3 + 0x18);
    local_10 = *(int *)(*piVar1 + 0x30) + *(int *)(iVar3 + 0x1c);
    if (iVar7 != 0) {
      iVar7 = 0;
      local_c = (int *)param_3;
      local_14 = param_2;
      local_8 = local_10;
      do {
        *(undefined4 *)(iVar7 + 0x10 + *(int *)(iVar3 + 0x20)) = 3;
        *(undefined4 *)(iVar7 + 0x14 + *(int *)(iVar3 + 0x20)) = *(undefined4 *)(iVar3 + 0x14);
        *(int *)(iVar7 + 0x18 + *(int *)(iVar3 + 0x20)) =
             param_2 - *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar3 + 0x14) * 4) +
                               0x2c);
        *(int *)(iVar7 + 0x1c + *(int *)(iVar3 + 0x20)) =
             local_8 - *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar3 + 0x14) * 4) +
                               0x30);
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar3 + 0x14) * 4) + 0x40) == 0) {
          uVar4 = *(undefined4 *)(param_1 + 0x20);
        }
        else {
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
        }
        uVar4 = FUN_0062ab9a(uVar4,&param_2,&local_10);
        *(undefined4 *)(iVar7 + 0xc + *(int *)(iVar3 + 0x20)) = uVar4;
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(iVar3 + 0x14) * 4) + 0x40) == 0) {
          uVar4 = *(undefined4 *)(param_1 + 0x20);
        }
        else {
          uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10);
        }
        FUN_0062aa7f(uVar4,&local_14,&local_8);
        iVar2 = iVar7 + *(int *)(iVar3 + 0x20);
        iVar5 = *(int *)(iVar2 + 0x14) * 4;
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + iVar5) + 0x40) == 0) {
          iVar6 = *(int *)(param_1 + 0x20);
        }
        else {
          iVar6 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
        }
        *(int *)(iVar2 + 4) =
             *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + iVar5) + 0x2c) + *(int *)(iVar2 + 0x18) +
             iVar6;
        piVar1 = (int *)(iVar7 + *(int *)(iVar3 + 0x20));
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar1[5] * 4) + 0x40) == 0) {
          param_3 = *(int *)(param_1 + 0x20);
        }
        else {
          param_3 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
        }
        iVar7 = iVar7 + 0x28;
        local_c = (int *)((int)local_c + -1);
        *piVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + piVar1[5] * 4) + 0x30) + piVar1[7] +
                  param_3;
      } while (local_c != (int *)0x0);
    }
    uVar4 = 0;
  }
  return uVar4;
}

