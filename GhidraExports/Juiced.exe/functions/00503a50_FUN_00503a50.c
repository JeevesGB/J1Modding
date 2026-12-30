// FUN_00503a50 at 00503a50

/* WARNING: Removing unreachable block (ram,0x00503efc) */
/* WARNING: Removing unreachable block (ram,0x00503f02) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00503a50(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *_Dst;
  float10 fVar10;
  float10 fVar11;
  int *local_c4;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  int iStack_ac;
  float fStack_a0;
  int local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int *local_68;
  int local_64;
  undefined4 local_60 [4];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  iVar6 = *(int *)(param_1 + 0x9c);
  if (iVar6 == 0) {
    *(undefined4 *)(param_1 + 0xc4) = 0x3ca3d70a;
    fVar1 = *(float *)(param_1 + 0xc0) + 0.02;
  }
  else {
    if (*(int *)(iVar6 + 0x18) == 0) {
      *(float *)(iVar6 + 0x10) = *(float *)(*(int *)(iVar6 + 8) + 0x18) - *(float *)(iVar6 + 0x20);
    }
    fVar1 = *(float *)(iVar6 + 0x10);
    fVar3 = fVar1 - *(float *)(param_1 + 0xc0);
    *(float *)(param_1 + 0xc4) = fVar3;
    if (0.04 < fVar3) {
      *(undefined4 *)(param_1 + 0xc4) = 0x3d23d70a;
    }
  }
  *(float *)(param_1 + 0xc0) = fVar1;
  if (*(float *)(param_1 + 0xc4) < 0.0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
  }
  fVar1 = _DAT_007246c8 * _DAT_0075e0ac;
  _DAT_0075e0ac = 0.0;
  _DAT_0075e0b0 = fVar1 + (1.0 - _DAT_007246c8) * _DAT_0075e0b0;
  if (_DAT_0075e0b0 <= _DAT_007246c4) {
    _DAT_00718200 = 1.0;
  }
  else {
    _DAT_00718200 = _DAT_007246c4 / _DAT_0075e0b0;
  }
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x188);
  local_64 = param_1;
  FUN_005341c0();
  puVar4 = (undefined4 *)(param_2 + 0x38);
  puVar9 = local_60;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(param_1 + 0xd0) = local_60[0];
  *(undefined4 *)(param_1 + 0xd4) = local_50;
  *(undefined4 *)(param_1 + 0xd8) = local_40;
  *(int *)(param_1 + 0xdc) = local_9c;
  *(undefined4 *)(param_1 + 0xe0) = local_60[1];
  *(undefined4 *)(param_1 + 0xe4) = local_4c;
  *(undefined4 *)(param_1 + 0xe8) = local_3c;
  *(int *)(param_1 + 0xec) = local_9c;
  *(undefined4 *)(param_1 + 0xf0) = local_60[2];
  *(undefined4 *)(param_1 + 0xf4) = local_48;
  *(undefined4 *)(param_1 + 0xf8) = local_38;
  *(int *)(param_1 + 0xfc) = local_9c;
  if (*(int *)(param_1 + 0x98) == 0) {
    fVar10 = (float10)FUN_00407910(*(float *)(param_1 + 0xc0) * 0.3);
    fVar11 = (float10)fcos(fVar10);
    fVar10 = (float10)fsin((float10)(float)fVar10);
    local_98 = (float)fVar11;
    local_94 = (float)-fVar10;
    local_88 = (float)fVar10;
    local_84 = (float)fVar11;
  }
  else {
    local_98 = 1.0;
    local_94 = 0.0;
    local_88 = 0.0;
    local_84 = 1.0;
  }
  local_90 = 0;
  local_8c = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0x3f800000;
  local_6c = 0;
  puVar4 = (undefined4 *)FUN_0041b4c0();
  puVar9 = local_60;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar9 = puVar9 + 1;
  }
  *(undefined4 *)(param_1 + 0x110) = local_60[0];
  *(undefined4 *)(param_1 + 0x114) = local_50;
  *(undefined4 *)(param_1 + 0x118) = local_40;
  *(int *)(param_1 + 0x11c) = local_9c;
  *(undefined4 *)(param_1 + 0x120) = local_60[1];
  *(undefined4 *)(param_1 + 0x124) = local_4c;
  *(undefined4 *)(param_1 + 0x128) = local_3c;
  *(int *)(param_1 + 300) = local_9c;
  *(undefined4 *)(param_1 + 0x130) = local_60[2];
  *(undefined4 *)(param_1 + 0x134) = local_48;
  *(undefined4 *)(param_1 + 0x138) = local_38;
  *(int *)(param_1 + 0x13c) = local_9c;
  FUN_00505db0(*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0xc4));
  local_c4 = *(int **)(param_1 + 0x68);
  if (local_c4 != *(int **)(param_1 + 0x6c)) {
    do {
      piVar2 = (int *)((undefined4 *)*local_c4)[1];
      piVar8 = *(int **)*local_c4;
      _Dst = piVar2;
      local_68 = piVar2;
      if (piVar8 != piVar2) {
        do {
          piVar5 = (int *)*piVar8;
          iVar6 = (**(code **)(*piVar5 + 0x14))(param_2);
          if (iVar6 == 0) {
            local_c4 = (int *)*piVar8;
            _Dst = piVar8;
          }
          iVar6 = (**(code **)(*piVar5 + 0x1c))();
          if (iVar6 != 0) {
            iVar6 = piVar5[1];
            if (iVar6 == 0) {
              fStack_b8 = (float)piVar5[3];
              fStack_b4 = (float)piVar5[4];
              fStack_b0 = (float)piVar5[5];
              iStack_ac = piVar5[6];
            }
            else {
              if (*(int *)(iVar6 + 0x88) != 0) {
                if (*(int *)(iVar6 + 0x7c) == 0) {
                  puVar4 = (undefined4 *)(iVar6 + 4);
                }
                else {
                  FUN_005341c0();
                  puVar4 = (undefined4 *)FUN_0041b4c0();
                }
                puVar9 = (undefined4 *)(iVar6 + 0x34);
                for (iVar7 = 0xc; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *puVar9 = *puVar4;
                  puVar4 = puVar4 + 1;
                  puVar9 = puVar9 + 1;
                }
                *(undefined4 *)(iVar6 + 0x88) = 0;
                _Dst = piVar2;
              }
              fStack_b8 = (float)piVar5[3] * *(float *)(iVar6 + 0x34) +
                          *(float *)(iVar6 + 0x38) * (float)piVar5[4] +
                          *(float *)(iVar6 + 0x3c) * (float)piVar5[5] + *(float *)(iVar6 + 0x40);
              fStack_b4 = *(float *)(iVar6 + 0x48) * (float)piVar5[4] +
                          *(float *)(iVar6 + 0x4c) * (float)piVar5[5] +
                          *(float *)(iVar6 + 0x44) * (float)piVar5[3] + *(float *)(iVar6 + 0x50);
              fStack_b0 = *(float *)(iVar6 + 0x58) * (float)piVar5[4] +
                          *(float *)(iVar6 + 0x5c) * (float)piVar5[5] +
                          *(float *)(iVar6 + 0x54) * (float)piVar5[3] + *(float *)(iVar6 + 0x60);
              iStack_ac = local_9c;
              fStack_a0 = fStack_b0;
            }
            piVar5 = (int *)(**(code **)(*piVar5 + 0x1c))();
            (**(code **)(*piVar5 + 0x10))(&fStack_b8);
            param_1 = local_64;
          }
          piVar8 = piVar8 + 1;
        } while (piVar8 != *(int **)(*local_c4 + 4));
        if (_Dst != local_68) {
          iVar6 = *local_c4;
          piVar8 = *(int **)(iVar6 + 4);
          piVar2 = _Dst + 1;
          if (piVar8 != piVar2) {
            _memmove(_Dst,piVar2,(int)piVar8 - (int)piVar2);
          }
          piVar2 = (int *)(iVar6 + 4);
          *piVar2 = *piVar2 + -4;
        }
      }
      local_c4 = local_c4 + 1;
    } while (local_c4 != *(int **)(param_1 + 0x6c));
  }
  return;
}

