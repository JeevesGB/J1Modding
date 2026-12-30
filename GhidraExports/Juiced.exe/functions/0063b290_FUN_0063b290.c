// FUN_0063b290 at 0063b290

int __thiscall FUN_0063b290(int param_1,int param_2,int param_3,int *param_4,uint *param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int local_c;
  uint local_8;
  
  iVar2 = param_2 * 100 + *(int *)(param_1 + 0x2c);
  puVar9 = (undefined4 *)(param_3 * 100 + *(int *)(iVar2 + 4));
  if ((param_4 != (int *)0x0) &&
     (uVar3 = (**(code **)(*param_4 + 0x10))(param_4), *param_5 + 1 <= uVar3)) {
    iVar4 = (**(code **)(*param_4 + 0xc))(param_4);
    local_c = *(int *)(iVar4 + *param_5 * 4);
  }
  *param_5 = *param_5 + 1;
  if ((param_4 != (int *)0x0) &&
     (uVar3 = (**(code **)(*param_4 + 0x10))(param_4), *param_5 + 1 <= uVar3)) {
    iVar4 = (**(code **)(*param_4 + 0xc))(param_4);
    local_8 = *(uint *)(iVar4 + *param_5 * 4);
  }
  *param_5 = *param_5 + 1;
  if (((param_4 == (int *)0x0) ||
      (uVar3 = (**(code **)(*param_4 + 0x10))(param_4), uVar3 < *param_5)) || (local_8 < 2)) {
    return -0x7fffbffb;
  }
  puVar5 = (undefined4 *)FUN_004eea60(local_8);
  if (puVar5 == (undefined4 *)0x0) {
    local_8 = -0x7ff8fff2;
    goto LAB_0063b527;
  }
  if (local_8 != 0) {
    iVar4 = (uint)((local_8 & 3) != 0) + (local_8 >> 2);
    uVar3 = (**(code **)(*param_4 + 0x10))(param_4);
    if (*param_5 + iVar4 <= uVar3) {
      iVar6 = (**(code **)(*param_4 + 0xc))(param_4);
      puVar7 = (undefined4 *)(iVar6 + *param_5 * 4);
      puVar10 = puVar5;
      for (uVar3 = local_8 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
      for (uVar3 = local_8 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar10 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar10 = (undefined4 *)((int)puVar10 + 1);
      }
    }
    *param_5 = *param_5 + iVar4;
  }
  uVar3 = (**(code **)(*param_4 + 0x10))(param_4);
  if (((*param_5 <= uVar3) && (*(char *)((local_8 - 1) + (int)puVar5) == '\0')) &&
     (puVar7 = (undefined4 *)FUN_0063a839(puVar5,2,0), puVar7 != (undefined4 *)0x0)) {
    puVar10 = puVar9 + 2;
    for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar9[10] = 0;
    puVar9[0xb] = 0;
    *(undefined2 *)(puVar9 + 0x15) = 0xffff;
    puVar9[0xc] = puVar9[0xc] & 0xfffffffd;
    *(undefined2 *)((int)puVar9 + 0x56) = 1;
    *puVar9 = 1;
    uVar3 = local_c + (-4 - local_8);
    *(undefined2 *)((int)puVar9 + 0x52) = 0xb3;
    puVar9[0x16] = 0xe000000;
    *(short *)(iVar2 + 0x34) = *(short *)(iVar2 + 0x34) + 1;
    local_8 = FUN_00614d06(uVar3 + 0x20,puVar9 + 0xe);
    if ((int)local_8 < 0) goto LAB_0063b527;
    piVar1 = (int *)puVar9[0xe];
    puVar7 = (undefined4 *)(**(code **)(*piVar1 + 0xc))(piVar1);
    puVar7[2] = 0;
    *puVar7 = 1;
    puVar7[1] = 3;
    iVar4 = (*(uint *)(iVar2 + 0xc) & 7) + (*(uint *)(iVar2 + 0xc) & 0xfffffff8);
    *(int *)(iVar2 + 0xc) = iVar4;
    puVar7[3] = iVar4;
    uVar8 = *(int *)(iVar2 + 0xc) + 0x20;
    iVar4 = (uVar8 & 3) + (uVar8 & 0xfffffffc);
    *(int *)(iVar2 + 0xc) = iVar4;
    puVar9[0x12] = iVar4;
    *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0xc) + 4;
    if (uVar3 == 0) goto LAB_0063b527;
    iVar2 = (uint)((uVar3 & 3) != 0) + (uVar3 >> 2);
    uVar8 = (**(code **)(*param_4 + 0x10))(param_4);
    if (*param_5 + iVar2 <= uVar8) {
      iVar4 = (**(code **)(*param_4 + 0xc))(param_4);
      puVar10 = (undefined4 *)(iVar4 + *param_5 * 4);
      puVar11 = puVar7 + 8;
      for (uVar8 = uVar3 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar11 = *puVar10;
        puVar10 = puVar10 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar10;
        puVar10 = (undefined4 *)((int)puVar10 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    *param_5 = *param_5 + iVar2;
    local_8 = FUN_005f64e1(puVar7 + 8,puVar9 + 0x10,puVar9 + 0x11);
    if ((int)local_8 < 0) goto LAB_0063b527;
    uVar3 = (**(code **)(*param_4 + 0x10))(param_4);
    if (*param_5 <= uVar3) {
      local_8 = FUN_005f64e1(puVar7 + 8,puVar9 + 0x10,puVar9 + 0x11);
      if (-1 < (int)local_8) {
        local_8 = FUN_0062f8fe(param_2,param_3,puVar7);
      }
      goto LAB_0063b527;
    }
  }
  local_8 = -0x7fffbffb;
LAB_0063b527:
  if (puVar5 != (undefined4 *)0x0) {
    FUN_004eead0(puVar5);
  }
  return local_8;
}

