// FUN_0069cab0 at 0069cab0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_0069cab0(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  code *pcVar9;
  bool bVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int local_fc;
  int local_e8;
  short *local_dc;
  uint local_d8;
  int local_d4;
  short *local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_a8;
  undefined4 *local_a0;
  short *local_94;
  uint local_8c;
  undefined1 local_88 [2];
  short local_86;
  short local_84;
  short local_78;
  short local_76;
  short local_68;
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  iVar6 = *(int *)(param_1 + 0x1b0);
  iVar7 = *(int *)(param_1 + 0x144);
  if (*(int *)(param_1 + 0x94) <= *(int *)(param_1 + 0x9c)) {
    do {
      if (((*(undefined4 **)(param_1 + 0x1b8))[5] != 0) ||
         ((*(int *)(param_1 + 0x94) == *(int *)(param_1 + 0x9c) &&
          ((uint)(*(int *)(param_1 + 0x194) == 0) + *(int *)(param_1 + 0xa0) <
           *(uint *)(param_1 + 0x98))))) break;
      iVar12 = (*(code *)**(undefined4 **)(param_1 + 0x1b8))(param_1);
      if (iVar12 == 0) {
        return 0;
      }
    } while (*(int *)(param_1 + 0x94) <= *(int *)(param_1 + 0x9c));
  }
  iVar12 = *(int *)(param_1 + 0xdc);
  local_cc = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    local_a0 = (undefined4 *)(iVar6 + 0x48);
    local_d4 = 0;
    do {
      if (*(int *)(iVar12 + 0x30) != 0) {
        uVar23 = *(uint *)(param_1 + 0xa0);
        uVar16 = *(uint *)(iVar12 + 0xc);
        if (uVar23 < iVar7 - 1U) {
          bVar10 = false;
          uVar17 = uVar16 * 2;
          local_8c = uVar16;
        }
        else {
          local_8c = *(uint *)(iVar12 + 0x20) % uVar16;
          if (local_8c == 0) {
            local_8c = uVar16;
          }
          bVar10 = true;
          uVar17 = local_8c;
        }
        if (uVar23 == 0) {
          local_fc = (**(code **)(*(int *)(param_1 + 4) + 0x20))(param_1,*local_a0,0,uVar17,0);
        }
        else {
          local_fc = (**(code **)(*(int *)(param_1 + 4) + 0x20))
                               (param_1,*local_a0,(uVar23 - 1) * uVar16,uVar17 + uVar16);
          local_fc = local_fc + *(int *)(iVar12 + 0xc) * 4;
        }
        iVar13 = *(int *)(iVar6 + 0x70) + local_d4;
        puVar8 = *(ushort **)(iVar12 + 0x4c);
        uVar16 = (uint)*puVar8;
        uVar1 = puVar8[1];
        uVar2 = puVar8[8];
        uVar3 = puVar8[0x10];
        uVar4 = puVar8[9];
        uVar5 = puVar8[2];
        pcVar9 = *(code **)((*(int *)(param_1 + 0x1c4) - iVar6) + -0x44 + (int)local_a0);
        local_bc = *(int *)(param_2 + local_cc * 4);
        local_b8 = 0;
        if (0 < (int)local_8c) {
          do {
            local_94 = *(short **)(local_fc + local_b8 * 4);
            if ((uVar23 != 0) || (local_dc = local_94, local_b8 != 0)) {
              local_dc = *(short **)(local_fc + -4 + local_b8 * 4);
            }
            if ((!bVar10) || (local_d0 = local_94, local_b8 != local_8c - 1)) {
              local_d0 = *(short **)(local_fc + 4 + local_b8 * 4);
            }
            local_e8 = (int)*local_d0;
            local_b4 = (int)*local_dc;
            uVar17 = *(int *)(iVar12 + 0x1c) - 1;
            local_c8 = 0;
            local_d8 = 0;
            iVar22 = (int)*local_94;
            iVar24 = local_b4;
            local_c0 = (int)*local_94;
            local_a8 = local_e8;
            do {
              iVar21 = iVar22;
              iVar11 = local_b4;
              local_d0 = local_d0 + 0x40;
              local_dc = local_dc + 0x40;
              FUN_00674ab0(local_94,local_88,1);
              iVar22 = iVar21;
              local_c4 = local_b4;
              local_b0 = local_a8;
              if (local_d8 < uVar17) {
                local_c4 = (int)*local_dc;
                iVar22 = (int)local_94[0x40];
                local_b0 = (int)*local_d0;
              }
              iVar19 = *(int *)(iVar13 + 4);
              if ((iVar19 != 0) && (local_86 == 0)) {
                iVar14 = (local_c0 - iVar22) * uVar16;
                iVar18 = iVar14 * 0x24;
                iVar20 = (uint)uVar1 << 8;
                iVar15 = (uint)uVar1 * 0x80;
                if (iVar18 < 0) {
                  iVar20 = (iVar15 + iVar14 * -0x24) / iVar20;
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar20)) {
                    iVar20 = iVar19 + -1;
                  }
                  iVar20 = -iVar20;
                }
                else {
                  iVar20 = (iVar15 + iVar18) / iVar20;
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar20)) {
                    iVar20 = iVar19 + -1;
                  }
                }
                local_86 = (short)iVar20;
              }
              iVar19 = *(int *)(iVar13 + 8);
              if ((iVar19 != 0) && (local_78 == 0)) {
                iVar14 = (local_b4 - local_a8) * uVar16;
                iVar18 = iVar14 * 0x24;
                iVar20 = (uint)uVar2 << 8;
                iVar15 = (uint)uVar2 * 0x80;
                if (iVar18 < 0) {
                  iVar20 = (iVar15 + iVar14 * -0x24) / iVar20;
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar20)) {
                    iVar20 = iVar19 + -1;
                  }
                  iVar20 = -iVar20;
                }
                else {
                  iVar20 = (iVar15 + iVar18) / iVar20;
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar20)) {
                    iVar20 = iVar19 + -1;
                  }
                }
                local_78 = (short)iVar20;
              }
              iVar19 = *(int *)(iVar13 + 0xc);
              if ((iVar19 != 0) && (local_68 == 0)) {
                iVar15 = (local_a8 + iVar21 * -2 + local_b4) * uVar16;
                iVar14 = iVar15 * 9;
                iVar20 = (uint)uVar3 << 8;
                iVar18 = (uint)uVar3 * 0x80;
                if (iVar14 < 0) {
                  iVar20 = (iVar18 + iVar15 * -9) / iVar20;
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar20)) {
                    iVar20 = iVar19 + -1;
                  }
                  iVar20 = -iVar20;
                }
                else {
                  iVar20 = (iVar18 + iVar14) / iVar20;
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar20)) {
                    iVar20 = iVar19 + -1;
                  }
                }
                local_68 = (short)iVar20;
              }
              iVar19 = *(int *)(iVar13 + 0x10);
              if ((iVar19 != 0) && (local_76 == 0)) {
                iVar14 = (((local_b0 - local_e8) - local_c4) + iVar24) * uVar16;
                iVar20 = iVar14 * 5;
                iVar24 = (uint)uVar4 << 8;
                iVar15 = (uint)uVar4 * 0x80;
                if (iVar20 < 0) {
                  iVar24 = (iVar15 + iVar14 * -5) / iVar24;
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar24)) {
                    iVar24 = iVar19 + -1;
                  }
                  iVar24 = -iVar24;
                }
                else {
                  iVar24 = (iVar15 + iVar20) / iVar24;
                  if ((0 < iVar19) && (iVar19 = 1 << ((byte)iVar19 & 0x1f), iVar19 <= iVar24)) {
                    iVar24 = iVar19 + -1;
                  }
                }
                local_76 = (short)iVar24;
              }
              iVar24 = *(int *)(iVar13 + 0x14);
              if ((iVar24 != 0) && (local_84 == 0)) {
                iVar14 = (iVar22 + iVar21 * -2 + local_c0) * uVar16;
                iVar20 = iVar14 * 9;
                iVar19 = (uint)uVar5 << 8;
                iVar15 = (uint)uVar5 * 0x80;
                if (iVar20 < 0) {
                  iVar19 = (iVar15 + iVar14 * -9) / iVar19;
                  if ((0 < iVar24) && (iVar24 = 1 << ((byte)iVar24 & 0x1f), iVar24 <= iVar19)) {
                    iVar19 = iVar24 + -1;
                  }
                  iVar19 = -iVar19;
                }
                else {
                  iVar19 = (iVar15 + iVar20) / iVar19;
                  if ((0 < iVar24) && (iVar24 = 1 << ((byte)iVar24 & 0x1f), iVar24 <= iVar19)) {
                    iVar19 = iVar24 + -1;
                  }
                }
                local_84 = (short)iVar19;
              }
              (*pcVar9)(param_1,iVar12,local_88,local_bc,local_c8);
              local_b4 = local_c4;
              local_e8 = local_a8;
              local_a8 = local_b0;
              local_94 = local_94 + 0x40;
              local_c8 = local_c8 + *(int *)(iVar12 + 0x24);
              local_d8 = local_d8 + 1;
              iVar24 = iVar11;
              local_c0 = iVar21;
            } while (local_d8 <= uVar17);
            local_bc = local_bc + *(int *)(iVar12 + 0x24) * 4;
            local_b8 = local_b8 + 1;
          } while (local_b8 < (int)local_8c);
        }
      }
      local_d4 = local_d4 + 0x18;
      local_cc = local_cc + 1;
      local_a0 = local_a0 + 1;
      iVar12 = iVar12 + 0x54;
    } while (local_cc < *(int *)(param_1 + 0x24));
  }
  uVar23 = *(int *)(param_1 + 0xa0) + 1;
  *(uint *)(param_1 + 0xa0) = uVar23;
  return 4 - (uint)(uVar23 < *(uint *)(param_1 + 0x144));
}

