// FUN_0063a258 at 0063a258

int __thiscall FUN_0063a258(int param_1,int param_2,int *param_3,uint *param_4)

{
  undefined *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  ushort uVar11;
  ushort *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint local_18;
  uint local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  puVar5 = param_4;
  iVar4 = param_2;
  local_c = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  if ((param_3 != (int *)0x0) &&
     (uVar6 = (**(code **)(*param_3 + 0x10))(param_3), *param_4 + 1 <= uVar6)) {
    iVar7 = (**(code **)(*param_3 + 0xc))(param_3);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(iVar7 + *param_4 * 4);
  }
  *param_4 = *param_4 + 1;
  if ((param_3 != (int *)0x0) &&
     (uVar6 = (**(code **)(*param_3 + 0x10))(param_3), *param_4 + 1 <= uVar6)) {
    iVar7 = (**(code **)(*param_3 + 0xc))(param_3);
    *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)(iVar7 + *param_4 * 4);
  }
  *param_4 = *param_4 + 1;
  if ((param_3 != (int *)0x0) &&
     (uVar6 = (**(code **)(*param_3 + 0x10))(param_3), *param_4 + 1 <= uVar6)) {
    iVar7 = (**(code **)(*param_3 + 0xc))(param_3);
    *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(iVar7 + *param_4 * 4);
  }
  *param_4 = *param_4 + 1;
  if ((param_3 == (int *)0x0) || (uVar6 = (**(code **)(*param_3 + 0x10))(param_3), uVar6 < *param_4)
     ) {
    return -0x7fffbffb;
  }
  iVar7 = FUN_0062a7c5(*(undefined4 *)(param_2 + 0x28));
  if (iVar7 < 0) {
    return iVar7;
  }
  local_14 = 0;
  param_4 = (uint *)0x0;
  if (*(int *)(param_2 + 0x2c) != 0) {
    do {
      iVar7 = FUN_004eea60(0x50);
      if (iVar7 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_00633acf();
      }
      if (local_8 == 0) {
        return -0x7ff8fff2;
      }
      iVar7 = FUN_006391bf(local_8,param_3,puVar5);
      if (iVar7 < 0) goto LAB_0063a803;
      if (local_14 == 0) {
        *(int *)(param_2 + 0x30) = local_8;
      }
      else {
        *(int *)(local_14 + 0x3c) = local_8;
      }
      param_4 = (uint *)((int)param_4 + 1);
      local_14 = local_8;
    } while (param_4 < *(uint *)(param_2 + 0x2c));
  }
  param_2 = iVar7;
  local_8 = 0;
  iVar7 = *(int *)(iVar4 + 0x34);
  if (iVar7 != 0) {
    piVar8 = (int *)FUN_004eea60(iVar7 * 0x38 + 4);
    if (piVar8 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      *piVar8 = iVar7;
      piVar8 = piVar8 + 1;
      FUN_00418260(piVar8,0x38,iVar7,&LAB_00632b22);
    }
    *(int **)(iVar4 + 0x38) = piVar8;
    if (piVar8 == (int *)0x0) {
      return -0x7ff8fff2;
    }
  }
  uVar11 = 0;
  if (*(int *)(iVar4 + 0x34) != 0) {
    do {
      if (*(uint *)(param_1 + 0x34) <= (uint)*(ushort *)(param_1 + 0x30)) {
        return -0x7fffbffb;
      }
      iVar7 = (uint)uVar11 * 0x38;
      *(ushort *)(iVar7 + 0x34 + *(int *)(iVar4 + 0x38)) = *(ushort *)(param_1 + 0x30);
      *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
      *(undefined2 *)(iVar7 + 0x14 + *(int *)(iVar4 + 0x38)) = *(undefined2 *)(iVar4 + 0x14);
      *(ushort *)(iVar7 + 0x18 + *(int *)(iVar4 + 0x38)) = uVar11;
      param_2 = FUN_006392fa(*(int *)(iVar4 + 0x38) + iVar7,param_3,puVar5);
      if (param_2 < 0) {
        return param_2;
      }
      uVar11 = uVar11 + 1;
    } while ((uint)uVar11 < *(uint *)(iVar4 + 0x34));
  }
  uVar6 = 0;
  param_3 = (int *)0x0;
  param_4 = (uint *)0x0;
  if (*(int *)(iVar4 + 0x34) != 0) {
    do {
      iVar7 = (uint)*(ushort *)(uVar6 * 0x38 + *(int *)(iVar4 + 0x38) + 0x34) * 100;
      if (*(short *)(*(int *)(param_1 + 0x2c) + 0x36 + iVar7) != 0) {
        local_14 = (uint)*(ushort *)(iVar7 + 0x36 + *(int *)(param_1 + 0x2c));
        puVar12 = (ushort *)(*(int *)(*(int *)(param_1 + 0x2c) + 4 + iVar7) + 0x54);
        do {
          if ((((uint)(&PTR_DAT_006dc77c)[(uint)puVar12[-1] * 7] & 0xff000000) == 0x8000000) &&
             (param_3 < (uint)*puVar12)) {
            param_3 = (int *)(uint)*puVar12;
          }
          puVar12 = puVar12 + 0x32;
          local_14 = local_14 - 1;
        } while (local_14 != 0);
      }
      param_4 = (uint *)((int)param_4 + 1);
      uVar6 = (uint)param_4 & 0xffff;
    } while (uVar6 < *(uint *)(iVar4 + 0x34));
  }
  uVar6 = (int)param_3 * 2 + 2;
  local_c = (undefined4 *)FUN_004eea60(uVar6);
  if (local_c == (undefined4 *)0x0) {
LAB_0063a5be:
    param_2 = -0x7ff8fff2;
  }
  else {
    puVar14 = local_c;
    for (uVar13 = uVar6 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar14 = 0;
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    }
    *(undefined2 *)(iVar4 + 0x3c) = 0;
    param_4 = (uint *)0x0;
    if (*(int *)(iVar4 + 0x34) != 0) {
      uVar6 = 0;
      do {
        iVar7 = uVar6 * 0x38 + *(int *)(iVar4 + 0x38);
        iVar9 = (uint)*(ushort *)(iVar7 + 0x34) * 100;
        local_14 = 0;
        if (*(short *)(iVar9 + 0x36 + *(int *)(param_1 + 0x2c)) != 0) {
          param_3 = (int *)0x0;
          do {
            iVar9 = *(int *)(iVar9 + 4 + *(int *)(param_1 + 0x2c)) + (int)param_3;
            if ((((uint)(&PTR_DAT_006dc77c)[(uint)*(ushort *)(iVar9 + 0x52) * 7] & 0xff000000) ==
                 0x8000000) && (*(short *)((int)local_c + (uint)*(ushort *)(iVar9 + 0x54) * 2) == 0)
               ) {
              *(short *)(iVar4 + 0x3c) = *(short *)(iVar4 + 0x3c) + 1;
              *(undefined2 *)((int)local_c + (uint)*(ushort *)(iVar9 + 0x54) * 2) =
                   *(undefined2 *)(iVar4 + 0x3c);
            }
            iVar9 = (uint)*(ushort *)(iVar7 + 0x34) * 100;
            local_14 = local_14 + 1;
            param_3 = (int *)((int)param_3 + 100);
          } while (local_14 < *(ushort *)(iVar9 + 0x36 + *(int *)(param_1 + 0x2c)));
        }
        param_4 = (uint *)((int)param_4 + 1);
        uVar6 = (uint)param_4 & 0xffff;
      } while (uVar6 < *(uint *)(iVar4 + 0x34));
    }
    if (*(ushort *)(iVar4 + 0x3c) != 0) {
      uVar10 = FUN_004eea60((uint)*(ushort *)(iVar4 + 0x3c) * 0x68);
      *(undefined4 *)(iVar4 + 0x40) = uVar10;
      local_10 = (undefined4 *)FUN_004eea60((uint)*(ushort *)(iVar4 + 0x3c) << 2);
      if ((*(int *)(iVar4 + 0x40) == 0) || (local_10 == (undefined4 *)0x0)) goto LAB_0063a5be;
    }
    param_4 = (uint *)0x0;
    *(undefined4 *)(iVar4 + 0xa4) = 0;
    *(undefined4 *)(iVar4 + 0xa8) = 0;
    *(undefined4 *)(iVar4 + 0xac) = 0;
    *(undefined4 *)(iVar4 + 0xb0) = 0;
    if (*(int *)(iVar4 + 0x34) != 0) {
      uVar6 = 0;
      do {
        iVar7 = (uint)*(ushort *)(uVar6 * 0x38 + 0x34 + *(int *)(iVar4 + 0x38)) * 100 +
                *(int *)(param_1 + 0x2c);
        bVar2 = false;
        puVar14 = local_10;
        for (uVar6 = (uint)*(ushort *)(iVar4 + 0x3c); uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        for (iVar9 = 0; iVar9 != 0; iVar9 = iVar9 + -1) {
          *(undefined1 *)puVar14 = 0;
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
        uVar11 = *(ushort *)(iVar7 + 0x36);
        if (uVar11 != 0) {
          local_18 = (uint)uVar11;
          param_3 = (int *)(local_18 * 100);
          do {
            param_3 = (int *)((int)param_3 + -100);
            iVar9 = *(int *)(iVar7 + 4) + (int)param_3;
            puVar1 = (&PTR_DAT_006dc77c)[(uint)*(ushort *)(iVar9 + 0x52) * 7];
            uVar6 = (uint)puVar1 >> 0x18;
            if (uVar6 == 3) goto LAB_0063a68c;
            if (uVar6 == 7) {
              bVar3 = !bVar2;
              bVar2 = true;
              *(uint *)(iVar9 + 0x30) =
                   *(uint *)(iVar9 + 0x30) ^ ((uint)bVar3 ^ *(uint *)(iVar9 + 0x30)) & 1;
            }
            else if (uVar6 == 8) {
              uVar11 = *(short *)((int)local_c + (uint)*(ushort *)(iVar9 + 0x54) * 2) - 1;
              *(ushort *)(iVar9 + 0x4c) = uVar11;
              if (*(int *)(iVar9 + 0x58) == 0x800000d) {
                *(uint *)(iVar9 + 0x30) = *(uint *)(iVar9 + 0x30) | 1;
              }
              else {
                *(uint *)(iVar9 + 0x30) =
                     *(uint *)(iVar9 + 0x30) ^
                     ((uint)(local_10[uVar11] == 0) ^ *(uint *)(iVar9 + 0x30)) & 1;
                local_10[*(ushort *)(iVar9 + 0x4c)] = 1;
              }
            }
            else {
              if (uVar6 == 9) {
LAB_0063a68c:
                uVar11 = *(ushort *)(iVar9 + 0x54);
                if (uVar11 < 0x100) {
                  uVar6 = (uint)uVar11 + (uint)*(ushort *)(iVar9 + 0x56);
                  puVar12 = (ushort *)(iVar4 + 0xb2);
                }
                else {
                  if (uVar11 < 0x101) goto LAB_0063a7ea;
                  uVar6 = (*(ushort *)(iVar9 + 0x56) - 0x101) + (uint)uVar11;
                  puVar12 = (ushort *)(iVar4 + 0xaa);
                }
              }
              else if (uVar6 == 0xc) {
                if (puVar1 == (undefined *)0xc000000) {
                  uVar6 = (uint)*(ushort *)(iVar9 + 0x56) + (uint)*(ushort *)(iVar9 + 0x54);
                  puVar12 = (ushort *)(iVar4 + 0xa4);
                }
                else if (puVar1 == (undefined *)0xc010000) {
                  uVar6 = (uint)*(ushort *)(iVar9 + 0x56) + (uint)*(ushort *)(iVar9 + 0x54);
                  puVar12 = (ushort *)(iVar4 + 0xa6);
                }
                else {
                  if (puVar1 != (undefined *)0xc020000) goto LAB_0063a7ea;
                  uVar6 = (uint)*(ushort *)(iVar9 + 0x56) + (uint)*(ushort *)(iVar9 + 0x54);
                  puVar12 = (ushort *)(iVar4 + 0xa8);
                }
              }
              else {
                if (uVar6 != 0xd) {
                  if (uVar6 != 0xf) goto LAB_0063a7ea;
                  goto LAB_0063a68c;
                }
                if (puVar1 == (undefined *)0xd000000) {
                  uVar6 = (uint)*(ushort *)(iVar9 + 0x56) + (uint)*(ushort *)(iVar9 + 0x54);
                  puVar12 = (ushort *)(iVar4 + 0xac);
                }
                else if (puVar1 == (undefined *)0xd010000) {
                  uVar6 = (uint)*(ushort *)(iVar9 + 0x56) + (uint)*(ushort *)(iVar9 + 0x54);
                  puVar12 = (ushort *)(iVar4 + 0xae);
                }
                else {
                  if (puVar1 != (undefined *)0xd020000) goto LAB_0063a7ea;
                  uVar6 = (uint)*(ushort *)(iVar9 + 0x56) + (uint)*(ushort *)(iVar9 + 0x54);
                  puVar12 = (ushort *)(iVar4 + 0xb0);
                }
              }
              if ((int)uVar6 < (int)(uint)*puVar12) {
                uVar6 = (uint)*puVar12;
              }
              *puVar12 = (ushort)uVar6;
            }
LAB_0063a7ea:
            local_18 = local_18 - 1;
          } while (local_18 != 0);
        }
        param_4 = (uint *)((int)param_4 + 1);
        uVar6 = (uint)param_4 & 0xffff;
        iVar7 = param_2;
      } while (uVar6 < *(uint *)(iVar4 + 0x34));
LAB_0063a803:
      param_2 = iVar7;
      if (local_8 != 0) {
        FUN_00633b42(1);
      }
    }
  }
  if (local_c != (undefined4 *)0x0) {
    FUN_004eead0(local_c);
  }
  if (local_10 != (undefined4 *)0x0) {
    FUN_004eead0(local_10);
  }
  return param_2;
}

