// FUN_0063408b at 0063408b

uint __thiscall FUN_0063408b(int param_1,int *param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  uint local_10;
  uint local_c;
  uint local_8;
  
  puVar13 = param_3;
  puVar5 = (uint *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x20));
  piVar14 = (int *)*param_2;
  puVar1 = (uint *)(piVar14 + 5);
  if (puVar5 < puVar1) {
    return 0x80004005;
  }
  iVar12 = *piVar14;
  local_10 = piVar14[4];
  uVar6 = FUN_0062a821(piVar14[2]);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  uVar6 = FUN_0062a7c5(piVar14[3]);
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  if (local_10 == 0) {
    local_10 = 1;
  }
  uVar6 = local_10;
  iVar10 = piVar14[1];
  if (iVar10 < 0) {
    return 0x80004005;
  }
  if (iVar10 < 4) {
    if (iVar12 < 1) {
      return 0x80004005;
    }
    if ((2 < iVar12) && (iVar12 != 3)) {
      return 0x80004005;
    }
    uVar6 = -(uint)(puVar5 < piVar14 + 7) & 0x80004005;
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    iVar12 = piVar14[6] * *puVar1 * local_10;
    uVar6 = -(uint)(puVar5 < piVar14 + iVar12) & 0x80004005;
    if (-1 < (int)uVar6) {
      *param_3 = *param_3 + iVar12 * 4;
      *param_2 = *param_2 + 0x1c;
      return uVar6;
    }
    return uVar6;
  }
  if (iVar10 != 4) {
    if (iVar10 != 5) {
      return 0x80004005;
    }
    if (iVar12 != 0) {
      return 0x80004005;
    }
    puVar13 = (uint *)(piVar14 + 6);
    uVar7 = -(uint)(puVar5 < puVar13) & 0x80004005;
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    uVar2 = *puVar1;
    *param_2 = (int)puVar13;
    local_8 = 0;
    if (local_10 != 0) {
      do {
        *param_2 = (int)puVar13;
        local_10 = 0;
        if (uVar2 != 0) {
          do {
            uVar7 = FUN_0063408b(param_2,param_3,param_4);
            if ((int)uVar7 < 0) {
              return uVar7;
            }
            local_10 = local_10 + 1;
          } while (local_10 < uVar2);
        }
        local_8 = local_8 + 1;
      } while (local_8 < uVar6);
      return uVar7;
    }
    return uVar7;
  }
  uVar6 = 0;
  if (iVar12 < 4) {
    return 0x80004005;
  }
  if (9 < iVar12) {
    if (iVar12 < 0xf) {
      iVar12 = *(int *)(*(int *)(param_1 + 0xb0) + param_4 * 4);
      if (*(short *)(iVar12 + 0x46) != 0) {
        return 0x80004005;
      }
      local_8 = 0;
      *(short *)(iVar12 + 0x46) = (short)local_10;
      *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + (short)local_10;
      if (local_10 != 0) {
        do {
          iVar10 = (*(ushort *)(iVar12 + 0x44) + local_8) * 100 + *(int *)(param_1 + 0x2c);
          *(undefined2 *)(iVar10 + 0x3e) = (undefined2)param_4;
          piVar14 = (int *)*puVar13 + 1;
          uVar6 = -(uint)((int *)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x20)) < piVar14) &
                  0x80004005;
          if ((int)uVar6 < 0) {
            return uVar6;
          }
          iVar15 = *(int *)*puVar13;
          *puVar13 = (uint)piVar14;
          iVar11 = FUN_00633bb1(iVar15);
          if (iVar11 < 0) {
            return 0x8007000e;
          }
          uVar6 = -(uint)((uint)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x20)) <
                         iVar15 * 0x10 + *puVar13) & 0x80004005;
          if ((int)uVar6 < 0) {
            return uVar6;
          }
          local_c = 0;
          if (*(short *)(iVar10 + 0x36) != 0) {
            param_3 = (uint *)0x0;
            do {
              puVar9 = (undefined4 *)(*(int *)(iVar10 + 4) + (int)param_3);
              puVar9[0xc] = puVar9[0xc] & 0xfffffffd;
              *puVar9 = 1;
              *(undefined2 *)((int)puVar9 + 0x52) = *(undefined2 *)*puVar13;
              *puVar13 = *puVar13 + 4;
              puVar9[0x16] = (&PTR_DAT_006dc77c)[(uint)*(ushort *)((int)puVar9 + 0x52) * 7];
              *(undefined2 *)(puVar9 + 0x15) = *(undefined2 *)*puVar13;
              *puVar13 = *puVar13 + 4;
              *(undefined2 *)(puVar9 + 0x15) = 0xffff;
              puVar9[8] = *(undefined4 *)*puVar13;
              *puVar13 = *puVar13 + 4;
              puVar9[9] = *(undefined4 *)*puVar13;
              *puVar13 = *puVar13 + 4;
              puVar9[7] = 0;
              puVar9[3] = puVar9[8] + *(int *)(param_1 + 0x20);
              puVar9[2] = *(int *)(param_1 + 0x20) + puVar9[9];
              uVar7 = (uint)*(ushort *)((int)puVar9 + 0x52);
              if (0xb5 < *(ushort *)((int)puVar9 + 0x52)) {
                return 0x80004005;
              }
              if (puVar9[0x16] == 0x9000000) {
                *(undefined **)
                 (*(int *)(param_1 + 0x18) + *(int *)(puVar9[9] + *(int *)(param_1 + 0x20)) * 0x18)
                     = (&PTR_LAB_006dc76c)[uVar7 * 7];
              }
              else {
                if ((puVar9[0x16] & 0xff000000) != 0x3000000) {
                  return 0x80004005;
                }
                puVar3 = (&PTR_LAB_006dc76c)[uVar7 * 7];
                if ((((puVar3 != (undefined1 *)0x1) && (puVar3 != (undefined1 *)0x2)) &&
                    (puVar3 != (undefined1 *)0x3)) && (puVar3 != &LAB_00f20000)) {
                  return 0x80004005;
                }
                iVar11 = *(int *)(&DAT_006dc774 + uVar7 * 0x1c);
                iVar4 = *(int *)(&DAT_006dc770 + uVar7 * 0x1c);
                uVar7 = (*(uint *)(iVar10 + 0xc) & 3) + (*(uint *)(iVar10 + 0xc) & 0xfffffffc);
                uVar7 = (uVar7 & 1) + (uVar7 & 0xfffffffe);
                uVar7 = (uVar7 & 3) + (uVar7 & 0xfffffffc);
                uVar7 = (uVar7 & 3) + (uVar7 & 0xfffffffc);
                iVar15 = (uVar7 & 3) + (uVar7 & 0xfffffffc);
                *(int *)(iVar10 + 0xc) = iVar15;
                puVar9[0x12] = iVar15;
                *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + iVar11 * iVar4 * 4;
                puVar9[0xc] = puVar9[0xc] & 0xfffffffd;
                *puVar9 = 1;
              }
              local_c = local_c + 1;
              param_3 = (uint *)((int)param_3 + 100);
            } while (local_c < *(ushort *)(iVar10 + 0x36));
          }
          local_8 = local_8 + 1;
        } while (local_8 < local_10);
      }
      goto LAB_006345ae;
    }
    if (0x10 < iVar12) {
      return 0x80004005;
    }
  }
  uVar6 = -(uint)(puVar5 < (uint *)(*param_3 + local_10 * 4)) & 0x80004005;
  if ((int)uVar6 < 0) {
    return uVar6;
  }
  local_8 = 0;
  if (local_10 != 0) {
    do {
      uVar7 = *(uint *)*param_3;
      if (*(uint *)(param_1 + 0x14) <= uVar7) {
        return 0x80004005;
      }
      if (uVar7 == 0) {
        return 0x80004005;
      }
      iVar10 = uVar7 * 0x18;
      piVar14 = (int *)(*(int *)(param_1 + 0x18) + iVar10);
      if (*piVar14 != 0x7fffffff) {
        return 0x80004005;
      }
      *piVar14 = iVar12;
      puVar1 = (uint *)(iVar10 + 0x14 + *(int *)(param_1 + 0x18));
      *puVar1 = *puVar1 | 1;
      if ((iVar12 == 0x10) || (iVar12 == 0xf)) {
        puVar9 = *(undefined4 **)(*(int *)(param_1 + 0xb0) + param_4 * 4);
        if (*(uint *)(param_1 + 0x34) <= (uint)*(ushort *)(param_1 + 0x30)) {
          return 0x80004005;
        }
        *(ushort *)(iVar10 + 0x10 + *(int *)(param_1 + 0x18)) = *(ushort *)(param_1 + 0x30);
        *(short *)((int)puVar9 + 0x46) = *(short *)((int)puVar9 + 0x46) + 1;
        *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
        iVar10 = (*(ushort *)(puVar9 + 0x11) - 1) + (uint)*(ushort *)((int)puVar9 + 0x46);
        iVar15 = iVar10 * 100 + *(int *)(param_1 + 0x2c);
        *(undefined2 *)(iVar15 + 0x3e) = (undefined2)param_4;
        if (*(short *)(iVar15 + 0x38) != 0) {
          return 0x80004005;
        }
        uVar6 = FUN_00633bb1(1);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        if (iVar12 == 0x10) {
          *(undefined2 *)(iVar15 + 0x18) = 0;
          *(undefined2 *)(*(int *)(iVar15 + 4) + 0x52) = 0x92;
          *(undefined4 *)(*(int *)(iVar15 + 4) + 0x58) = 0xa000000;
        }
        else {
          *(undefined2 *)(iVar15 + 0x1a) = 0;
          *(undefined2 *)(*(int *)(iVar15 + 4) + 0x52) = 0x93;
          *(undefined4 *)(*(int *)(iVar15 + 4) + 0x58) = 0xb000000;
        }
        *(undefined2 *)(*(int *)(iVar15 + 4) + 0x54) = 0xffff;
        *(undefined2 *)(*(int *)(iVar15 + 4) + 0x56) = 1;
        **(undefined4 **)(iVar15 + 4) = 1;
        puVar1 = (uint *)(*(int *)(iVar15 + 4) + 0x30);
        *puVar1 = *puVar1 | 1;
        *(undefined4 *)(*(int *)(iVar15 + 4) + 0x3c) = 0;
        puVar8 = puVar9;
        puVar16 = (undefined4 *)(*(int *)(iVar15 + 4) + 8);
        for (iVar11 = 10; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar16 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar16 = puVar16 + 1;
        }
        *(undefined4 *)(*(int *)(iVar15 + 4) + 0x28) = 0;
        *(undefined4 *)(*(int *)(iVar15 + 4) + 0x2c) = 0;
        *(uint *)(*(int *)(iVar15 + 4) + 0x24) = local_8 << 2;
        uVar6 = local_8;
        if (*(int *)(*param_2 + 0x10) == 0) {
          uVar6 = 0xffffffff;
        }
        *(uint *)(*(int *)(iVar15 + 4) + 0x10) = uVar6;
        *(undefined4 *)(*(int *)(iVar15 + 4) + 0x14) = 4;
        puVar8 = (undefined4 *)FUN_004eea60(0x24);
        if (puVar8 == (undefined4 *)0x0) {
          puVar16 = (undefined4 *)0x0;
        }
        else {
          puVar16 = puVar8 + 1;
          *puVar8 = 1;
          FUN_00418260(puVar16,0x20,1,&LAB_0062a1e7);
        }
        *(undefined4 **)(*(int *)(iVar15 + 4) + 0x34) = puVar16;
        if (puVar16 == (undefined4 *)0x0) {
          return 0x8007000e;
        }
        *(undefined2 *)(*(int *)(iVar15 + 4) + 0x50) = 1;
        *(undefined2 *)(*(int *)(iVar15 + 4) + 0x4e) = *(undefined2 *)(*(int *)(iVar15 + 4) + 0x50);
        uVar6 = FUN_0062a885(iVar10,0,0,puVar9,0);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
      }
      local_8 = local_8 + 1;
      *param_3 = *param_3 + 4;
    } while (local_8 < local_10);
  }
LAB_006345ae:
  *param_2 = *param_2 + 0x14;
  return uVar6;
}

