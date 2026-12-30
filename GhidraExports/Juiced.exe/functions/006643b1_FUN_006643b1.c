// FUN_006643b1 at 006643b1

int __fastcall FUN_006643b1(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  char *pcVar13;
  int local_74 [6];
  int local_5c [6];
  uint local_44 [6];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  int local_18;
  undefined4 *local_14;
  uint local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_14 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  iVar6 = 6;
  piVar8 = local_5c;
  for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  piVar8 = local_74;
  for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar8 = 0;
    piVar8 = piVar8 + 1;
  }
  puVar9 = local_44;
  for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x40c);
  for (iVar5 = iVar6; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x424);
  for (; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar4 = 0xffffffff;
    puVar4 = puVar4 + 1;
  }
  local_18 = 1;
  local_20 = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    do {
      puVar9 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
      uVar3 = *puVar9;
      uVar7 = uVar3 & 0xfff00000;
      puVar9[9] = 0;
      if (((((uVar7 == 0x60000000) || (uVar7 == 0x60500000)) || (uVar7 == 0x60a00000)) ||
          ((uVar7 == 0x72e00000 || (uVar7 == 0x60700000)))) || (uVar7 == 0x60f00000)) {
LAB_006645ff:
        if (uVar7 == 0x11000000) {
LAB_00664607:
          iVar6 = *(int *)puVar9[2];
        }
        else {
          iVar6 = *(int *)(puVar9[2] + (uVar3 & 0xfffff) * 4);
        }
        iVar6 = *(int *)(*(int *)(param_1 + 0x14) + iVar6 * 4);
        if ((*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x80)) && (*(int *)(iVar6 + 0x3c) == 0)) {
          if (*(char *)(iVar6 + 0x6c) != '\x03') {
            pcVar13 = "texture loads or clips cannot be from inputs not marked TEXCOORD";
            uVar12 = 0x11a1;
            uVar11 = *(undefined4 *)(iVar6 + 0x60);
            goto LAB_006648e6;
          }
          if ((local_5c[*(byte *)(iVar6 + 0x6d)] != 0) &&
             ((*(uint *)(param_1 + 200) & 0xffff) != 0x104)) {
            local_18 = 0;
          }
          local_5c[*(byte *)(iVar6 + 0x6d)] = 1;
        }
        else {
          local_18 = 0;
        }
      }
      else {
        if (uVar7 == 0x11000000) goto LAB_00664607;
        if ((uVar7 == 0x72c00000) || (uVar7 == 0x72d00000)) goto LAB_006645ff;
        uVar7 = uVar3 & 0xfffff;
        local_28 = uVar7;
        if ((uVar7 != 0) && (uVar3 != 0)) {
          local_10 = 0;
          if (puVar9[1] != 0) {
            local_2c = puVar9[1];
            local_1c = (int *)puVar9[2];
            do {
              iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *local_1c * 4);
              if ((*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x80)) &&
                 (bVar1 = *(byte *)(iVar6 + 0x6d), *(char *)(iVar6 + 0x6c) == '\x03')) {
                if ((local_5c[bVar1] != 0) &&
                   (((*(uint *)(param_1 + 200) & 0xffff) != 0x104 && (local_44[bVar1] == 0)))) {
                  local_18 = 0;
                }
                local_5c[bVar1] = 1;
                uVar3 = local_10 + uVar7;
                bVar10 = local_10 < uVar3;
                local_74[bVar1] = 1;
                uVar2 = local_28;
                if (bVar10) {
                  local_24 = uVar3 - local_10;
                  uVar3 = local_44[bVar1];
                  piVar8 = local_1c;
                  do {
                    uVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + *piVar8 * 4) + 0x10) + 1;
                    if (uVar3 < uVar7) {
                      uVar3 = uVar7;
                    }
                    piVar8 = piVar8 + 1;
                    local_24 = local_24 - 1;
                  } while (local_24 != 0);
                  local_44[bVar1] = uVar3;
                  uVar7 = uVar2;
                }
              }
              local_10 = local_10 + uVar7;
              local_1c = local_1c + uVar7;
            } while (local_10 < local_2c);
          }
          local_20 = local_20 + 1;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(param_1 + 0xc));
    if (0x10 < local_20) {
      local_18 = 0;
    }
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar6 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar6) + 0x40) = 0;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  local_2c = uVar3;
  if (local_18 == 0) {
    iVar6 = FUN_004eea60(0x800);
    *(int *)(param_1 + 0x22c) = iVar6;
    if (iVar6 == 0) {
      return -0x7ff8fff2;
    }
    iVar6 = FUN_004eea60(0x800);
    *(int *)(param_1 + 0x230) = iVar6;
    if (iVar6 == 0) {
      return -0x7ff8fff2;
    }
    local_14 = (undefined4 *)FUN_004eea60(0x800);
    if (local_14 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    local_c = (undefined4 *)FUN_004eea60(0x800);
    puVar4 = *(undefined4 **)(param_1 + 0x22c);
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x230);
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar4 = local_14;
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    puVar4 = local_c;
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined4 *)(param_1 + 0x220) = 0;
    *(undefined4 *)(param_1 + 0x224) = 0;
    local_10 = 0;
    local_8 = 0;
    if (*(int *)(param_1 + 0xc) != 0) {
      do {
        if (0x1ff < local_8) {
          pcVar13 = "program too big";
          uVar12 = 0x11a2;
          uVar11 = 0;
LAB_006648e6:
          FUN_0064fe96(param_1,uVar11,uVar12,pcVar13);
          return -0x7fffbffb;
        }
        puVar9 = *(uint **)(*(int *)(param_1 + 0x18) + local_8 * 4);
        uVar3 = *puVar9 & 0xfff00000;
        if (((((uVar3 == 0x60000000) || (uVar3 == 0x60500000)) || (uVar3 == 0x60a00000)) ||
            (((uVar3 == 0x72e00000 || (uVar3 == 0x60700000)) ||
             ((uVar3 == 0x60f00000 || ((uVar3 == 0x11000000 || (uVar3 == 0x72d00000)))))))) ||
           (uVar3 == 0x72c00000)) {
          local_24 = *puVar9 & 0xfffff;
          if (uVar3 == 0x11000000) {
            local_24 = 0;
          }
          piVar8 = (int *)(puVar9[2] + local_24 * 4);
          iVar6 = *(int *)(*(int *)(param_1 + 0x14) + *piVar8 * 4);
          if ((*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x88)) || (*(int *)(iVar6 + 0x3c) != 0)) {
            iVar6 = FUN_00663a13(piVar8,puVar9[1] - local_24,local_14,&local_10);
            if (iVar6 < 0) goto LAB_006648b5;
          }
          else if (*(int *)(iVar6 + 4) == *(int *)(param_1 + 0x80)) {
            if (*(char *)(iVar6 + 0x6c) == '\x03') {
              if ((local_74[*(byte *)(iVar6 + 0x6d)] == 0) ||
                 ((*(uint *)(param_1 + 200) & 0xffff) == 0x104)) goto LAB_00664802;
              pcVar13 = "can read from texcoord and use it for texlookup only in ps_1_4 and higher";
              uVar11 = 0x11a8;
            }
            else {
              pcVar13 = 
              "cannot perform dependent texture read which in any way is based on color inputs";
              uVar11 = 0x11a1;
            }
            FUN_0064fe96(param_1,0,uVar11,pcVar13);
            iVar6 = -0x7fffbffb;
            goto LAB_006648b5;
          }
        }
LAB_00664802:
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(param_1 + 0xc));
    }
    uVar3 = 0;
    if (local_10 != 0) {
      puVar4 = local_14;
      do {
        *(undefined4 *)(((int)local_c - (int)local_14) + (int)puVar4) = *puVar4;
        *puVar4 = 0;
        uVar3 = uVar3 + 1;
        puVar4 = puVar4 + 1;
      } while (uVar3 < local_10);
    }
    iVar6 = FUN_00663c03(*(undefined4 *)(param_1 + 0x230),param_1 + 0x224,
                         *(undefined4 *)(param_1 + 0x18),local_2c,0,0);
    if (iVar6 < 0) goto LAB_006648b5;
    uVar3 = 0;
    if (local_10 != 0) {
      do {
        *(undefined4 *)(local_c[uVar3] + 0x24) = 0;
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_10);
    }
    iVar6 = FUN_00663c03(*(undefined4 *)(param_1 + 0x22c),param_1 + 0x220,local_c,local_10,
                         *(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x4c));
    if (iVar6 < 0) goto LAB_006648b5;
  }
  else {
    *(undefined4 *)(param_1 + 0x22c) = 0;
    puVar4 = (undefined4 *)FUN_004eea60(0x800);
    *(undefined4 **)(param_1 + 0x230) = puVar4;
    if (puVar4 == (undefined4 *)0x0) {
      return -0x7ff8fff2;
    }
    for (iVar6 = 0x200; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar6 = FUN_00663c03(*(undefined4 *)(param_1 + 0x230),param_1 + 0x224,
                         *(undefined4 *)(param_1 + 0x18),uVar3,0,0);
    if (iVar6 < 0) {
      return iVar6;
    }
  }
  iVar6 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 0x14) + uVar3 * 4);
      if (*(int *)(iVar5 + 0x40) == 1) {
        *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_1 + 0x74);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 8));
  }
LAB_006648b5:
  if (local_14 != (undefined4 *)0x0) {
    FUN_004eead0(local_14);
  }
  if (local_c != (undefined4 *)0x0) {
    FUN_004eead0(local_c);
    return iVar6;
  }
  return iVar6;
}

