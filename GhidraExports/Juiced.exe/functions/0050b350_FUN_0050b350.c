// FUN_0050b350 at 0050b350

undefined4 FUN_0050b350(undefined4 param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 uVar6;
  int in_EAX;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int *piVar15;
  float local_b4;
  float local_b0;
  float local_ac;
  uint local_a8;
  float local_a0;
  float local_9c;
  int *local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84;
  float local_80;
  float local_7c;
  float local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_8;
  
  uVar10 = *(int *)(in_EAX + 0x174) - 1U & 1;
  piVar15 = (int *)(in_EAX + 0x11c + uVar10 * 0x2c);
  *piVar15 = 0;
  iVar12 = 0;
  local_94 = piVar15;
  local_54 = uVar10;
  iVar7 = FUN_0050f3a0(in_EAX);
  uVar11 = DAT_00718314;
  if (iVar7 != 0) {
    piVar15[1] = (int)local_90;
    piVar15[2] = (int)local_8c;
    piVar15[3] = (int)local_88;
    piVar15[4] = local_84;
    piVar15[5] = (int)local_80;
    piVar15[6] = (int)local_7c;
    piVar15[7] = (int)local_78;
    piVar15[8] = local_74;
    local_a8 = 0;
    if (uVar11 != 0) {
      do {
        uVar11 = 0;
        iVar12 = 0;
        if (*(int *)(in_EAX + 0x5c) != 0) {
          pfVar13 = (float *)(piVar15[9] + 8);
          do {
            FUN_0050af60(&local_20,&local_b4,&local_6c,param_2);
            local_70 = local_64;
            local_b0 = (float)(int)ROUND(local_64);
            local_58 = local_68;
            if ((DAT_0079d5c8 & 2) == 0) {
              uVar9 = (undefined1)(int)ROUND(local_68);
            }
            else {
              uVar9 = (undefined1)(int)ROUND(local_68);
            }
            local_5c = local_6c;
            if ((DAT_0079d5c8 & 2) == 0) {
              uVar8 = (undefined1)(int)ROUND(local_6c);
            }
            else {
              uVar8 = (undefined1)(int)ROUND(local_6c);
            }
            if ((DAT_0079d5c8 & 2) == 0) {
              uVar6 = (undefined1)(int)ROUND(local_60 * 1.5);
            }
            else {
              uVar6 = (undefined1)(int)ROUND(local_60 * 1.5);
            }
            local_ac = (float)CONCAT31(CONCAT12(uVar6,CONCAT11(uVar8,uVar9)),local_b0._0_1_);
            pfVar14 = pfVar13;
            if (local_b4 != 0.0) {
              uVar10 = uVar11 & 3;
              local_8 = local_48 * local_b4;
              local_40 = local_20 - local_50 * local_b4;
              fVar1 = local_1c - local_4c * local_b4;
              fVar3 = local_18 - local_8;
              fVar4 = local_90 * local_b4;
              fVar2 = local_8c * local_b4;
              local_28 = local_88 * local_b4;
              fVar5 = local_80 * local_b4;
              local_a0 = local_7c * local_b4;
              local_9c = local_78 * local_b4;
              pfVar13[-2] = (local_40 - fVar4) + fVar5;
              pfVar13[-1] = local_a0 + (fVar1 - fVar2);
              local_b0 = fVar3 - local_28;
              *pfVar13 = local_b0 + local_9c;
              pfVar13[2] = (float)(&DAT_007182a0)[uVar10 * 8];
              pfVar13[3] = (float)(&DAT_007182a4)[uVar10 * 8];
              pfVar13[1] = local_ac;
              pfVar13[4] = fVar5 + fVar4 + local_40;
              pfVar13[5] = local_a0 + fVar2 + fVar1;
              pfVar13[6] = local_9c + local_28 + fVar3;
              pfVar13[8] = (float)(&DAT_007182a8)[uVar10 * 8];
              pfVar13[9] = (float)(&DAT_007182ac)[uVar10 * 8];
              pfVar13[7] = local_ac;
              pfVar13[10] = (local_40 - fVar4) - fVar5;
              pfVar13[0xb] = (fVar1 - fVar2) - local_a0;
              pfVar13[0xc] = local_b0 - local_9c;
              pfVar13[0xe] = (float)(&DAT_00718290)[uVar10 * 8];
              pfVar13[0xf] = (float)(&DAT_00718294)[uVar10 * 8];
              pfVar13[0xd] = local_ac;
              iVar12 = iVar12 + 1;
              pfVar14 = pfVar13 + 0x18;
              pfVar13[0x10] = (fVar4 + local_40) - fVar5;
              pfVar13[0x11] = (fVar2 + fVar1) - local_a0;
              pfVar13[0x12] = (local_28 + fVar3) - local_9c;
              pfVar13[0x14] = (float)(&DAT_00718298)[uVar10 * 8];
              pfVar13[0x15] = (float)(&DAT_0071829c)[uVar10 * 8];
              pfVar13[0x13] = local_ac;
            }
            uVar11 = uVar11 + 1;
            piVar15 = local_94;
            pfVar13 = pfVar14;
          } while (uVar11 < *(uint *)(in_EAX + 0x5c));
        }
        local_a8 = local_a8 + 1;
        uVar10 = local_54;
      } while (local_a8 < DAT_00718314);
    }
    *piVar15 = iVar12;
    *(uint *)(in_EAX + 0x174) = uVar10;
  }
  return 1;
}

