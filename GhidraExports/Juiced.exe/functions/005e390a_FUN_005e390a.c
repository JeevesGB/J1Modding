// FUN_005e390a at 005e390a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005e390a(int *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint *puVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  undefined4 *puVar13;
  code *local_2a4 [2];
  code *local_29c;
  undefined1 local_220 [64];
  undefined4 local_1e0;
  undefined4 *local_1dc;
  undefined4 *local_1c8;
  undefined4 local_198;
  uint local_170;
  uint local_16c;
  int local_164;
  uint local_154;
  undefined4 local_8;
  
  uVar9 = 0;
  local_8 = DAT_0070374c;
  if ((param_2 == 0) || (param_3 == 0)) {
    return 0x80004005;
  }
  local_1e0 = FUN_00642460(local_2a4);
  local_2a4[0] = FUN_005e3885;
  local_29c = FUN_005e38d3;
  iVar5 = __setjmp3(local_220,0);
  if (iVar5 == 0) {
    FUN_006405d0(&local_1e0,0x3e,0x1d8);
    local_1c8 = (undefined4 *)(*(code *)*local_1dc)(&local_1e0,0,0x24);
    local_1c8[8] = param_3;
    local_1c8[2] = FUN_005e38d3;
    local_1c8[3] = FUN_005e38d6;
    local_1c8[4] = FUN_005e38f3;
    local_1c8[5] = FUN_00642120;
    local_1c8[6] = FUN_005e38d3;
    local_1c8[1] = 0;
    *local_1c8 = 0;
    local_1c8[7] = param_2;
    FUN_006409c0(&local_1e0,1);
    iVar5 = FUN_00640187();
    if (iVar5 == 0) {
      local_198 = 1;
    }
    local_29c = FUN_005e38a4;
    FUN_006404f0(&local_1e0);
    if (local_164 == 1) {
      *param_1 = 0x32;
      param_1[0xc] = local_170;
    }
    else {
      if (local_164 != 3) goto LAB_005e3973;
      *param_1 = 0x16;
      param_1[0xc] = local_170 << 2;
    }
    param_1[3] = local_170;
    param_1[0xd] = 0;
    param_1[4] = local_16c;
    param_1[5] = 1;
    if (param_1[0x10] != 0) {
      param_1[0xe] = 1;
      iVar5 = FUN_004eea60(param_1[0xc] * local_16c);
      param_1[1] = iVar5;
      if ((iVar5 == 0) ||
         (puVar6 = (undefined4 *)(*(code *)local_1dc[2])(&local_1e0,1,local_170 * local_164,1),
         puVar6 == (undefined4 *)0x0)) {
        uVar9 = 0x8007000e;
      }
      else {
        if (*param_1 == 0x32) {
          puVar10 = (undefined4 *)param_1[1];
          if (local_154 < local_16c) {
            do {
              FUN_00640460(&local_1e0,puVar6,1);
              puVar11 = (undefined4 *)*puVar6;
              puVar13 = puVar10;
              for (uVar8 = local_170 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *puVar13 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar13 = puVar13 + 1;
              }
              for (uVar8 = local_170 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(undefined1 *)puVar13 = *(undefined1 *)puVar11;
                puVar11 = (undefined4 *)((int)puVar11 + 1);
                puVar13 = (undefined4 *)((int)puVar13 + 1);
              }
              puVar10 = (undefined4 *)((int)puVar10 + local_170);
            } while (local_154 < local_16c);
          }
        }
        else if (*param_1 == 0x16) {
          puVar12 = (uint *)param_1[1];
          while (local_154 < local_16c) {
            FUN_00640460(&local_1e0,puVar6,1);
            puVar7 = (undefined1 *)*puVar6;
            puVar3 = puVar12 + local_170;
            for (; puVar12 < puVar3; puVar12 = puVar12 + 1) {
              puVar1 = puVar7 + 1;
              uVar4 = *puVar7;
              puVar2 = puVar7 + 2;
              puVar7 = puVar7 + 3;
              *puVar12 = (uint)CONCAT21(CONCAT11(uVar4,*puVar1),*puVar2);
            }
          }
        }
        uVar9 = 0;
        FUN_00640900(&local_1e0);
      }
    }
  }
  else {
LAB_005e3973:
    uVar9 = 0x80004005;
  }
  FUN_006406c0(&local_1e0);
  return uVar9;
}

