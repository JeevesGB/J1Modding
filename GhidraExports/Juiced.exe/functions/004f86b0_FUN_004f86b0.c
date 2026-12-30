// FUN_004f86b0 at 004f86b0

void FUN_004f86b0(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  float unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar4;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  double local_28;
  double local_20 [3];
  
  local_44 = (float)((*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2) * 0x14);
  if (param_3 != (int *)0x0) {
    local_38 = *(float *)(param_1 + 0x70) + 31.0;
    local_34 = *(float *)(param_1 + 0x74) + 20.0;
    FUN_00518050(param_1,0xff000000,0);
    local_38 = *(float *)(param_1 + 0x70) + 30.0;
    local_34 = *(float *)(param_1 + 0x74) + 19.0;
    FUN_00518050(param_1,0xffffffff,0);
  }
  fVar3 = local_44;
  local_3c = *(float *)(param_1 + 0x74);
  local_40 = (float)*(int *)(param_1 + 0x40);
  local_38 = *(float *)(param_1 + 0x70);
  if (*(int *)(param_1 + 0x40) < 0) {
    local_40 = local_40 + 4.2949673e+09;
  }
  local_40 = local_40 + local_40;
  local_34 = local_3c;
  local_30 = local_38;
  local_2c = local_3c;
  FUN_005173f0(param_2,&local_38,&local_40,0x80ffffff);
  local_44 = (float)(int)fVar3;
  if ((int)fVar3 < 0) {
    local_44 = local_44 + 4.2949673e+09;
  }
  local_44 = *(float *)(param_1 + 0x74) - local_44;
  uVar4 = 0;
  if (*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2 != 0) {
    do {
      uVar2 = *(uint *)(*(int *)(param_1 + 0x60) + uVar4 * 4);
      iVar1 = *(int *)(param_1 + 0x50) + uVar2 * 0x4c;
      local_48._0_3_ = (undefined3)*(undefined4 *)(&DAT_007181d8 + (uVar2 % 10) * 4);
      if (*(int *)(iVar1 + 0x44) == 0) {
        local_48 = (float)CONCAT13(0x30,(undefined3)local_48);
        local_4c = 0x30000000;
      }
      else {
        local_48 = (float)CONCAT13(0xff,(undefined3)local_48);
        local_4c = 0xff000000;
      }
      if (param_3 != (int *)0x0) {
        local_38 = 511.0;
        fVar3 = (float)*(int *)(*(int *)(param_1 + 0x60) + uVar4 * 4);
        if (*(int *)(*(int *)(param_1 + 0x60) + uVar4 * 4) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_34 = fVar3 * 20.0 + local_44 + 1.0;
        FUN_005cac80(0x407ff00000000000,&local_28);
        local_38 = (float)local_28;
        FUN_005cac80((double)local_34,local_20);
        local_34 = (float)local_20[0];
        (**(code **)(*param_3 + 0x14))(&local_38,iVar1,local_4c,0);
        local_48 = 510.0;
        fVar3 = (float)*(int *)(*(int *)(param_1 + 0x60) + uVar4 * 4);
        if (*(int *)(*(int *)(param_1 + 0x60) + uVar4 * 4) < 0) {
          fVar3 = fVar3 + 4.2949673e+09;
        }
        local_44 = fVar3 * 20.0 + unaff_ESI;
        FUN_005cac80(0x407fe00000000000,&local_28);
        local_48 = (float)local_28;
        FUN_005cac80((double)local_44,local_20);
        local_44 = (float)local_20[0];
        (**(code **)(*param_3 + 0x14))(&local_48,iVar1,unaff_EDI,0);
      }
      FUN_004f8180(&local_30,*(undefined4 *)(iVar1 + 0x40),0,*(undefined4 *)(param_1 + 0x44),
                   &local_48,*(undefined4 *)(iVar1 + 0x48),param_4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2));
  }
  return;
}

