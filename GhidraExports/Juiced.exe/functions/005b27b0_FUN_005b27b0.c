// FUN_005b27b0 at 005b27b0

void __thiscall FUN_005b27b0(int param_1,undefined4 param_2)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  int *piVar5;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_005b5250(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x30) + 0x40) + 0x104));
    if ((*(int *)(*(int *)(param_1 + 0x34) + 8) != 0) &&
       (1.0 <= *(float *)(*(int *)(param_1 + 0x34) + 0x24))) {
      *(undefined4 *)(param_1 + 0x58) = 1;
    }
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x30);
  if (*(int *)(param_1 + 0xb8) == 0) {
    if (*(float *)(param_1 + 0xbc) < 1.0) {
      fVar1 = *(float *)(*(int *)(iVar2 + 0x40) + 0x104) + *(float *)(param_1 + 0xbc);
      goto LAB_005b2846;
    }
  }
  else if (0.0 < *(float *)(param_1 + 0xbc)) {
    fVar1 = *(float *)(param_1 + 0xbc) - *(float *)(*(int *)(iVar2 + 0x40) + 0x104);
LAB_005b2846:
    *(float *)(param_1 + 0xbc) = fVar1;
  }
  fVar1 = *(float *)(param_1 + 0xbc);
  if (0.0 <= fVar1) {
    if (1.0 < fVar1) {
      fVar1 = 1.0;
    }
  }
  else {
    fVar1 = 0.0;
  }
  *(float *)(param_1 + 0xbc) = fVar1;
  piVar3 = *(int **)(param_1 + 0x34);
  fVar1 = (*(float *)(param_1 + 0x9c) - *(float *)(param_1 + 0xa4)) * *(float *)(param_1 + 0xbc) *
          *(float *)(param_1 + 0xbc) + *(float *)(param_1 + 0xa4);
  *(float *)(param_1 + 0x8c) = fVar1;
  fVar4 = (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0xa8)) * *(float *)(param_1 + 0xbc) *
          *(float *)(param_1 + 0xbc) + *(float *)(param_1 + 0xa8);
  *(float *)(param_1 + 0x90) = fVar4;
  local_3c = *(float *)(iVar2 + 0x54) * *(float *)(iVar2 + 0x44) +
             fVar1 * *(float *)(iVar2 + 0x4c) * *(float *)(iVar2 + 0x54);
  local_38 = *(float *)(iVar2 + 0x48) * *(float *)(iVar2 + 0x58) +
             fVar4 * *(float *)(iVar2 + 0x50) * *(float *)(iVar2 + 0x58);
  local_44 = ((fVar1 + *(float *)(param_1 + 0x94)) * *(float *)(iVar2 + 0x4c) +
             *(float *)(iVar2 + 0x44)) * *(float *)(iVar2 + 0x54);
  local_40 = ((fVar4 + *(float *)(param_1 + 0x98)) * *(float *)(iVar2 + 0x50) +
             *(float *)(iVar2 + 0x48)) * *(float *)(iVar2 + 0x58);
  piVar5 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    local_3c = local_3c + (float)piVar3[0xc];
    local_38 = local_38 + (float)piVar3[0xd];
    local_44 = local_44 + (float)piVar3[0xc];
    local_40 = local_40 + (float)piVar3[0xd];
    if ((*piVar3 == 9) || (*piVar3 == 10)) {
      FUN_0042e4f0(piVar3[0xb]);
    }
    iVar2 = **(int **)(param_1 + 0x34);
    if ((iVar2 == 9) || (iVar2 == 10)) {
      FUN_0042e4f0((*(int **)(param_1 + 0x34))[0xb]);
    }
    iVar2 = **(int **)(param_1 + 0x34);
    if ((iVar2 == 9) || (iVar2 == 10)) {
      FUN_0042e4f0((*(int **)(param_1 + 0x34))[0xb]);
    }
    iVar2 = **(int **)(param_1 + 0x34);
    if ((iVar2 == 9) || (iVar2 == 10)) {
      FUN_0042e4f0((*(int **)(param_1 + 0x34))[0xb]);
    }
    if (*(float *)(param_1 + 0x20) < (float)*(byte *)(param_1 + 0x13) * 0.003921569) {
      FUN_0042e4f0(*(undefined4 *)(param_1 + 0x20));
    }
    if (*(float *)(param_1 + 0x24) < (float)*(byte *)(param_1 + 0x17) * 0.003921569) {
      FUN_0042e4f0(*(undefined4 *)(param_1 + 0x24));
    }
    if (*(float *)(param_1 + 0x28) < (float)*(byte *)(param_1 + 0x1b) * 0.003921569) {
      FUN_0042e4f0(*(undefined4 *)(param_1 + 0x28));
    }
    if (*(float *)(param_1 + 0x2c) < (float)*(byte *)(param_1 + 0x1f) * 0.003921569) {
      FUN_0042e4f0(*(undefined4 *)(param_1 + 0x2c));
    }
    iVar2 = **(int **)(param_1 + 0x34);
    if ((iVar2 == 9) || (iVar2 == 10)) {
      FUN_0042e4f0((*(int **)(param_1 + 0x34))[0xb]);
    }
    piVar5 = *(int **)(param_1 + 0x34);
    if (*piVar5 == 10) {
      fVar1 = (1.0 - (float)piVar5[10]) * (1.0 - (float)piVar5[10]);
      fVar4 = (local_44 - local_3c) * fVar1 * 0.5;
      local_3c = local_3c + fVar4;
      fVar1 = (local_40 - local_38) * fVar1 * 0.5;
      local_38 = local_38 + fVar1;
      local_44 = local_44 - fVar4;
      local_40 = local_40 - fVar1;
    }
  }
  iVar2 = *(int *)(param_1 + 0xb4);
  if (iVar2 == 0) {
    if (((piVar5 != (int *)0x0) && (*piVar5 == 0x11)) && (0.0 < (float)piVar5[6]))
    goto LAB_005b2c8b;
    FUN_005175b0(param_2,&local_44,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  }
  else {
    if (*(int *)(param_1 + 0x78) != 0) {
      local_2c = local_38;
      local_30 = local_3c;
      local_24 = local_40;
      local_1c = *(undefined4 *)(param_1 + 0x14);
      local_28 = local_44;
      local_20 = *(undefined4 *)(param_1 + 0x10);
      local_14 = *(undefined4 *)(param_1 + 0x1c);
      local_4 = *(undefined4 *)(param_1 + 0x84);
      local_18 = *(undefined4 *)(param_1 + 0x18);
      local_8 = *(undefined4 *)(param_1 + 0x80);
      local_10 = *(undefined4 *)(param_1 + 0x88);
      local_c = *(undefined4 *)(param_1 + 0x7c);
      local_34 = iVar2;
      FUN_00517e40();
      goto LAB_005b2c8b;
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      local_2c = local_38;
      local_30 = local_3c;
      local_24 = local_40;
      local_1c = *(undefined4 *)(param_1 + 0x14);
      local_28 = local_44;
      local_20 = *(undefined4 *)(param_1 + 0x10);
      local_14 = *(undefined4 *)(param_1 + 0x1c);
      local_18 = *(undefined4 *)(param_1 + 0x18);
      local_10 = *(undefined4 *)(param_1 + 0x88);
      local_c = *(undefined4 *)(param_1 + 0x6c);
      local_8 = *(undefined4 *)(param_1 + 0x70);
      local_34 = iVar2;
      FUN_00517f60();
      goto LAB_005b2c8b;
    }
    if (((piVar5 != (int *)0x0) && (*piVar5 == 0x11)) && (0.0 < (float)piVar5[6]))
    goto LAB_005b2c8b;
    FUN_00517850(iVar2,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                 *(undefined4 *)(param_1 + 0x88),param_1 + 0x5c);
  }
  piVar3 = *(int **)(param_1 + 0x34);
  if (((piVar3 != (int *)0x0) && (*piVar3 == 0x11)) && (*(int *)(param_1 + 0xc) == 2)) {
    iVar2 = piVar3[0xe];
    FUN_005175b0(param_2,&local_44,iVar2,iVar2,iVar2,iVar2);
  }
LAB_005b2c8b:
  if (*(int *)(param_1 + 0xac) != 0) {
    FUN_005177d0(param_2,*(undefined4 *)(param_1 + 0xb0));
    local_3c = local_3c - 1.0;
    local_38 = local_38 - 1.0;
    local_44 = local_44 + 1.0;
    local_40 = local_40 + 1.0;
    FUN_005177d0(param_2,*(undefined4 *)(param_1 + 0xb0));
  }
  return;
}

