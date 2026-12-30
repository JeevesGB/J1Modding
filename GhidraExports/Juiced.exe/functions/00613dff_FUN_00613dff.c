// FUN_00613dff at 00613dff

undefined4 * __thiscall FUN_00613dff(undefined4 *param_1,uint param_2)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 local_1c;
  ushort local_16;
  ushort local_14;
  int local_c;
  int local_8;
  
  uVar1 = *(ushort *)(param_1[6] + 8);
  if (uVar1 <= param_2) {
    return (undefined4 *)0x0;
  }
  if (uVar1 == 1) {
    return param_1;
  }
  if (param_1[0xf] == 0) {
    puVar4 = (undefined4 *)FUN_004eea60((uint)uVar1 << 2);
    param_1[0xf] = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    for (uVar7 = (uint)*(ushort *)(param_1[6] + 8); uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  local_8 = param_2 * 4;
  if (*(int *)(local_8 + param_1[0xf]) != 0) {
LAB_00613f90:
    return *(undefined4 **)(local_8 + param_1[0xf]);
  }
  if (param_1[0x10] == 0) {
    puVar4 = (undefined4 *)FUN_004eea60(0x10);
    param_1[0x10] = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar9 = (undefined4 *)param_1[6];
    *puVar4 = *puVar9;
    puVar4[1] = puVar9[1];
    puVar4[2] = puVar9[2];
    puVar4[3] = puVar9[3];
    *(undefined2 *)(param_1[0x10] + 8) = 1;
  }
  sVar2 = *(short *)(param_1 + 0xb);
  uVar1 = *(ushort *)(param_1 + 0xb);
  puVar9 = &local_1c;
  puVar4 = param_1;
  for (iVar8 = 5; puVar4 = puVar4 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar4;
    puVar9 = puVar9 + 1;
  }
  local_16 = sVar2 * (short)param_2 + *(ushort *)((int)param_1 + 10);
  iVar8 = (uint)*(ushort *)((int)param_1 + 10) + ((uint)*(ushort *)(param_1 + 3) - (uint)local_16);
  local_14 = uVar1;
  if (iVar8 < (int)(uint)uVar1) {
    if (iVar8 < 0) {
      local_14 = 0;
    }
    else {
      local_14 = (ushort)iVar8;
    }
  }
  iVar8 = (-(uint)(*(short *)(param_1 + 2) != 0) & 3) + 1;
  if (param_1[5] != 0) {
    local_c = param_1[5] + param_1[0xb] * iVar8 * param_2 * 4;
  }
  iVar6 = param_1[0xb];
  iVar3 = param_1[8];
  iVar5 = FUN_004eea60(0x44);
  if (iVar5 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = FUN_00610f17(*param_1,&local_1c,param_1[0x10],param_1[7],
                         iVar3 + iVar6 * iVar8 * param_2 * 4);
  }
  *(int *)(local_8 + param_1[0xf]) = iVar8;
  if (iVar8 != 0) {
    iVar6 = FUN_00613c89();
    iVar8 = local_8;
    if (-1 < iVar6) goto LAB_00613f90;
    if (*(int *)(local_8 + param_1[0xf]) != 0) {
      FUN_006114ef(1);
    }
    *(undefined4 *)(iVar8 + param_1[0xf]) = 0;
  }
  return (undefined4 *)0x0;
}

