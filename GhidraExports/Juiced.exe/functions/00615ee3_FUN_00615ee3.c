// FUN_00615ee3 at 00615ee3

int __thiscall FUN_00615ee3(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = param_3;
  local_c = param_3[0xb] + *(int *)(param_2 + 0x20);
  local_18 = param_3[0xc] + *(int *)(param_2 + 0x20);
  for (piVar4 = *(int **)(param_1 + 0x1c); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[8]) {
    iVar3 = FUN_00615384(*(undefined4 *)(param_2 + 0x20),local_c,*(int *)(param_1 + 0x10),
                         *piVar4 + *(int *)(param_1 + 0x10),&local_14);
    if (-1 < iVar3) {
      if (((local_14 != 0) && (*(int *)piVar4[7] != 0)) &&
         (*(int *)(param_2 + 0xc) != *(int *)(*(int *)piVar4[7] + 0xc))) {
        return -0x7fffbffb;
      }
      if ((piVar4 + 3 == (int *)piVar4[7]) &&
         (local_8 = FUN_00615a6e(local_c,piVar4[1] + *(int *)(param_1 + 0x10),local_18), local_8 < 0
         )) {
        return local_8;
      }
      goto LAB_006160cb;
    }
  }
  local_8 = local_c;
  local_8 = FUN_006153a7(*(undefined4 *)(param_2 + 0x20),&local_8,&local_14,&local_1c,&local_10);
  if (local_8 < 0) {
    return local_8;
  }
  puVar2 = (undefined1 *)((int)local_1c + local_10 + *(int *)(param_1 + 0x14) + local_14);
  if (*(undefined1 **)(param_1 + 0x18) < puVar2) {
    uVar6 = (int)*(undefined1 **)(param_1 + 0x18) * 2;
    uVar5 = 0x10000;
    if (0xffff < uVar6) {
      uVar5 = uVar6;
    }
    *(uint *)(param_1 + 0x18) = uVar5;
    local_1c = (undefined4 *)FUN_004eea60(uVar5);
    if (local_1c == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    uVar6 = *(uint *)(param_1 + 0x14);
    if (uVar6 != 0) {
      puVar7 = *(undefined4 **)(param_1 + 0x10);
      puVar8 = local_1c;
      for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      }
    }
    uVar5 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
    puVar7 = (undefined4 *)(*(int *)(param_1 + 0x14) + (int)local_1c);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined1 *)puVar7 = 0;
      puVar7 = (undefined4 *)((int)puVar7 + 1);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_004eead0(*(int *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined4 **)(param_1 + 0x10) = local_1c;
    FUN_00615df9();
  }
  local_8 = FUN_0061580f(*(undefined4 *)(param_2 + 0x20),local_c,local_18,
                         *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),local_10,
                         local_14,&local_20);
  if (local_8 < 0) {
    return local_8;
  }
  iVar3 = FUN_004eea60(0x24);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_006151a9();
  }
  if (piVar4 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  *piVar4 = *(int *)(param_1 + 0x14) + local_10;
  piVar4[1] = *(int *)(param_1 + 0x14) + local_14 + local_10;
  piVar4[2] = local_20;
  piVar4[8] = *(int *)(param_1 + 0x1c);
  *(int **)(param_1 + 0x1c) = piVar4;
  *(undefined1 **)(param_1 + 0x14) = puVar2;
LAB_006160cb:
  param_3 = (int *)FUN_004eea60(0x14);
  if (param_3 == (int *)0x0) {
    param_3 = (int *)0x0;
  }
  else {
    param_3[2] = 0;
    *param_3 = 0;
    param_3[4] = (int)param_3;
    param_3[3] = (int)param_3;
  }
  if (param_3 == (int *)0x0) {
    return -0x7ff8fff2;
  }
  if (piVar4[2] != 0) {
    iVar3 = FUN_004eea60(piVar4[2] << 2);
    param_3[2] = iVar3;
    if (iVar3 == 0) {
      local_8 = -0x7ff8fff2;
      goto LAB_0061618e;
    }
    local_8 = FUN_00615944(local_c,local_18,iVar3);
    if (local_8 < 0) goto LAB_0061618e;
  }
  *param_3 = param_2;
  param_3[1] = (int)piVar1;
  *(int **)(piVar4[7] + 0xc) = param_3;
  param_3[3] = (int)(piVar4 + 3);
  param_3[4] = piVar4[7];
  piVar4[7] = (int)param_3;
  piVar1[0x10] = (int)param_3;
  piVar1[0xb] = *piVar4;
  piVar1[0xc] = piVar4[1];
  param_3 = (int *)0x0;
  piVar1[1] = *(int *)(param_1 + 0x10) + *piVar4;
  *piVar1 = *(int *)(param_1 + 0x10) + piVar4[1];
  local_8 = FUN_00615dce(piVar1[0xb] + *(int *)(param_1 + 0x10),
                         piVar1[0xc] + *(int *)(param_1 + 0x10),piVar1[0x10],piVar4[6]);
LAB_0061618e:
  if (param_3 != (int *)0x0) {
    FUN_00615e2a(1);
    return local_8;
  }
  return local_8;
}

