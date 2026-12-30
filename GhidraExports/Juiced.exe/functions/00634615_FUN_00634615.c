// FUN_00634615 at 00634615

uint __thiscall FUN_00634615(int param_1,undefined4 *param_2,char *param_3,char *param_4)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  char *pcVar16;
  undefined4 *puVar17;
  uint local_24;
  undefined4 *local_20;
  undefined4 *local_10;
  int *local_c;
  undefined4 *local_8;
  
  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    return 0;
  }
  iVar4 = FUN_0062a974(param_2,10);
  if (iVar4 == 0) {
    iVar4 = FUN_0062b186(param_2,10);
    if ((iVar4 == 0) && (iVar4 = FUN_0062b145(param_2,10), iVar4 == 0)) {
      return 0;
    }
    piVar9 = (int *)(iVar4 + 0x2c);
    puVar5 = (undefined4 *)(iVar4 + 0x30);
  }
  else {
    piVar9 = (int *)(iVar4 + 0x38);
    puVar5 = (undefined4 *)(iVar4 + 0x3c);
  }
  param_2 = (undefined4 *)*puVar5;
  local_20 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      local_20 = param_2;
      uVar14 = local_20[5];
      iVar4 = local_20[1];
      if (uVar14 < *(uint *)(param_1 + 0xac)) {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + uVar14 * 4) + 0x40) == 0) {
          iVar12 = *(int *)(param_1 + 0x20);
        }
        else {
          iVar12 = *(int *)(*(int *)(param_1 + 0x38) + 0x10);
        }
      }
      else {
        iVar12 = *(int *)(*(int *)(param_1 + 0x11c) + (uVar14 - *(uint *)(param_1 + 0xac)) * 4);
      }
      piVar6 = (int *)(iVar12 + *(int *)(iVar4 + 8));
      piVar10 = (int *)0x0;
      pcVar11 = param_3;
      if (*piVar6 != 0) {
        piVar10 = piVar6 + 1;
      }
      for (; (*pcVar11 == (char)*piVar10 && (*pcVar11 != '\0')); pcVar11 = pcVar11 + 1) {
        piVar10 = (int *)((int)piVar10 + 1);
      }
      cVar3 = *pcVar11;
      if (cVar3 == (char)*piVar10) {
        return ~(uint)local_20;
      }
      if ((char)*piVar10 == '\0') {
        if (cVar3 == '.') {
          pcVar11 = pcVar11 + 1;
          uVar14 = ~(uint)local_20;
          goto LAB_0063484f;
        }
        if (cVar3 == '[') {
          pcVar11 = pcVar11 + 1;
          if (*pcVar11 < '0') {
            return 0;
          }
          if ('9' < *pcVar11) {
            return 0;
          }
          uVar14 = _atol(pcVar11);
          if (*(uint *)(iVar4 + 0x10) <= uVar14) {
            return 0;
          }
          for (; ('/' < *pcVar11 && (*pcVar11 < ':')); pcVar11 = pcVar11 + 1) {
          }
          if (*pcVar11 != ']') {
            return 0;
          }
          uVar14 = FUN_0062ac8a(~(uint)local_20,uVar14,param_4);
          if (uVar14 == 0) {
            return 0;
          }
          if (pcVar11[1] == '\0') {
            return uVar14;
          }
          if (pcVar11[1] != '.') {
            return 0;
          }
          pcVar11 = pcVar11 + 2;
LAB_0063484f:
          uVar14 = FUN_00639487(uVar14,pcVar11,param_4);
          return uVar14;
        }
      }
      param_2 = (undefined4 *)local_20[0xf];
    } while ((undefined4 *)local_20[0xf] != (undefined4 *)0x0);
    param_2 = (undefined4 *)0x0;
  }
  if ((*(byte *)(param_1 + 0x118) & 2) == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_1 + 0x120);
  cVar3 = *param_3;
  local_24 = 0;
  local_c = (int *)0x0;
  local_8 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  param_4 = (char *)0x0;
  pcVar11 = param_3;
  do {
    if ((((cVar3 == '.') || (cVar3 == '@')) || (cVar3 == '[')) || (cVar3 == ']')) goto LAB_00634b80;
    pcVar11 = pcVar11 + 1;
    cVar3 = *pcVar11;
  } while (cVar3 != '\0');
  pcVar11 = param_3;
  do {
    cVar3 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar3 != '\0');
  pcVar11 = pcVar11 + (1 - (int)(param_3 + 1));
  iVar12 = (uint)(((uint)pcVar11 & 3) != 0) + ((uint)pcVar11 >> 2);
  iVar13 = iVar12 * 4;
  local_8 = (undefined4 *)FUN_004eea60(*(int *)(param_1 + 0xa8) * 4 + 4);
  if ((local_8 != (undefined4 *)0x0) &&
     (local_10 = (undefined4 *)FUN_004eea60(*(int *)(param_1 + 0x120) * 4 + 4),
     local_10 != (undefined4 *)0x0)) {
    iVar7 = FUN_004eea60(0x50);
    if (iVar7 == 0) {
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = (undefined4 *)FUN_00633acf();
    }
    if (param_2 == (undefined4 *)0x0) goto LAB_00634b8e;
    puVar15 = *(undefined4 **)(param_1 + 0x11c);
    puVar17 = local_10;
    for (uVar14 = *(uint *)(param_1 + 0x120) & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1) {
      *puVar17 = *puVar15;
      puVar15 = puVar15 + 1;
      puVar17 = puVar17 + 1;
    }
    for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
      *(undefined1 *)puVar17 = *(undefined1 *)puVar15;
      puVar15 = (undefined4 *)((int)puVar15 + 1);
      puVar17 = (undefined4 *)((int)puVar17 + 1);
    }
    local_10[*(int *)(param_1 + 0x120)] = 0;
    FUN_004eead0(*(undefined4 *)(param_1 + 0x11c));
    *(undefined4 **)(param_1 + 0x11c) = local_10;
    *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + 1;
    uVar1 = *(ushort *)(param_1 + 0xa8);
    param_2[2] = 0xffffffff;
    param_2[5] = (uint)uVar1;
    param_2[0xb] = iVar13 + 4;
    param_2[10] = 4;
    param_2[6] = 0;
    param_2[7] = 0;
    piVar10 = *(int **)(param_1 + 0xc4);
    iVar7 = piVar10[1];
    iVar8 = *piVar10;
    iVar2 = piVar10[4];
    local_10 = (undefined4 *)0x0;
    if (-1 < iVar7) {
      if (iVar7 < 4) {
        if (((iVar8 == 1) || (iVar8 == 2)) || (iVar8 == 3)) {
          iVar7 = piVar10[6] * piVar10[5] * 4;
          param_2[3] = 4;
          param_2[3] = iVar7;
          if (iVar2 != 0) {
            iVar8 = iVar7 * iVar2;
            iVar7 = iVar7 * iVar2;
            param_2[3] = iVar8;
          }
          uVar14 = iVar7 + 0x20 + iVar13;
          param_4 = (char *)FUN_004eea60(uVar14);
          if (param_4 != (char *)0x0) {
            pcVar16 = param_4;
            for (uVar14 = uVar14 >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              pcVar16[0] = '\0';
              pcVar16[1] = '\0';
              pcVar16[2] = '\0';
              pcVar16[3] = '\0';
              pcVar16 = pcVar16 + 4;
            }
            for (iVar13 = 0; iVar13 != 0; iVar13 = iVar13 + -1) {
              *pcVar16 = '\0';
              pcVar16 = pcVar16 + 1;
            }
            puVar15 = *(undefined4 **)(param_1 + 0xc4);
            pcVar16 = param_4 + (iVar12 + 1) * 4;
            for (iVar13 = 7; iVar13 != 0; iVar13 = iVar13 + -1) {
              *(undefined4 *)pcVar16 = *puVar15;
              puVar15 = puVar15 + 1;
              pcVar16 = pcVar16 + 4;
            }
            param_2[0xc] = param_2[0xb] + 0x1c;
LAB_00634ab5:
            local_c = (int *)0x0;
            *(char **)param_4 = pcVar11;
            pcVar16 = param_4;
            for (uVar14 = (uint)pcVar11 >> 2; pcVar16 = pcVar16 + 4, uVar14 != 0;
                uVar14 = uVar14 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)param_3;
              param_3 = param_3 + 4;
            }
            for (uVar14 = (uint)pcVar11 & 3; uVar14 != 0; uVar14 = uVar14 - 1) {
              *pcVar16 = *param_3;
              param_3 = param_3 + 1;
              pcVar16 = pcVar16 + 1;
            }
            pcVar11 = param_4 + param_2[0xb] + 8;
            pcVar11[0] = '\0';
            pcVar11[1] = '\0';
            pcVar11[2] = '\0';
            pcVar11[3] = '\0';
            pcVar11 = param_4 + param_2[0xb] + 0xc;
            pcVar11[0] = '\0';
            pcVar11[1] = '\0';
            pcVar11[2] = '\0';
            pcVar11[3] = '\0';
            puVar15 = *(undefined4 **)(param_1 + 0xb0);
            puVar17 = local_8;
            for (uVar14 = *(uint *)(param_1 + 0xa8) & 0x3fffffff; uVar14 != 0; uVar14 = uVar14 - 1)
            {
              *puVar17 = *puVar15;
              puVar15 = puVar15 + 1;
              puVar17 = puVar17 + 1;
            }
            for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
              *(undefined1 *)puVar17 = *(undefined1 *)puVar15;
              puVar15 = (undefined4 *)((int)puVar15 + 1);
              puVar17 = (undefined4 *)((int)puVar17 + 1);
            }
            local_8[*(int *)(param_1 + 0xa8)] = param_2;
            if (*(int *)(param_1 + 0xb0) != 0) {
              FUN_004eead0(*(int *)(param_1 + 0xb0));
              *(undefined4 *)(param_1 + 0xb0) = 0;
            }
            *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
            *(undefined4 **)(param_1 + 0xb0) = local_8;
            local_8 = (undefined4 *)0x0;
            if (local_20 == (undefined4 *)0x0) {
              *puVar5 = param_2;
            }
            else {
              local_20[0xf] = param_2;
            }
            *piVar9 = *piVar9 + 1;
            param_2[1] = param_4 + param_2[0xb];
            *param_2 = param_4 + param_2[0xc];
            local_24 = ~(uint)param_2;
            *(char **)(*(int *)(param_1 + 0x11c) + iVar4 * 4) = param_4;
            param_4 = (char *)0x0;
            param_2 = (undefined4 *)0x0;
          }
        }
      }
      else if (((iVar7 == 4) && (iVar2 == 0)) && (iVar8 == 4)) {
        param_4 = (char *)FUN_004eea60(iVar13 + 0x1cU);
        if (param_4 != (char *)0x0) {
          iVar12 = *(int *)(param_1 + 0x14) + 1;
          piVar10 = (int *)FUN_004eea60(iVar12 * 0x18 + 4);
          if (piVar10 == (int *)0x0) {
            local_c = (int *)0x0;
          }
          else {
            local_c = piVar10 + 1;
            *piVar10 = iVar12;
            FUN_00418260(local_c,0x18,iVar12,&LAB_0062a2f4);
          }
          if (local_c != (int *)0x0) {
            pcVar16 = param_4;
            for (uVar14 = iVar13 + 0x1cU >> 2; uVar14 != 0; uVar14 = uVar14 - 1) {
              pcVar16[0] = '\0';
              pcVar16[1] = '\0';
              pcVar16[2] = '\0';
              pcVar16[3] = '\0';
              pcVar16 = pcVar16 + 4;
            }
            for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
              *pcVar16 = '\0';
              pcVar16 = pcVar16 + 1;
            }
            piVar10 = local_c + *(int *)(param_1 + 0x14) * 6;
            for (iVar12 = 6; iVar12 != 0; iVar12 = iVar12 + -1) {
              *piVar10 = 0;
              piVar10 = piVar10 + 1;
            }
            local_c[*(int *)(param_1 + 0x14) * 6] = 4;
            piVar10 = *(int **)(param_1 + 0x18);
            piVar6 = local_c;
            for (uVar14 = (uint)(*(int *)(param_1 + 0x14) * 0x18) >> 2; uVar14 != 0;
                uVar14 = uVar14 - 1) {
              *piVar6 = *piVar10;
              piVar10 = piVar10 + 1;
              piVar6 = piVar6 + 1;
            }
            for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
              *(char *)piVar6 = (char)*piVar10;
              piVar10 = (int *)((int)piVar10 + 1);
              piVar6 = (int *)((int)piVar6 + 1);
            }
            param_2[3] = 4;
            param_2[0xc] = param_2[0xb] + 0x14;
            puVar15 = *(undefined4 **)(param_1 + 0xc4);
            pcVar16 = param_4 + param_2[0xb];
            for (iVar12 = 5; iVar12 != 0; iVar12 = iVar12 + -1) {
              *(undefined4 *)pcVar16 = *puVar15;
              puVar15 = puVar15 + 1;
              pcVar16 = pcVar16 + 4;
            }
            *(undefined4 *)(param_4 + param_2[0xc]) = *(undefined4 *)(param_1 + 0x14);
            puVar15 = *(undefined4 **)(param_1 + 0x18);
            for (uVar14 = (uint)(*(int *)(param_1 + 0x14) * 0x18) >> 2; uVar14 != 0;
                uVar14 = uVar14 - 1) {
              *puVar15 = 0;
              puVar15 = puVar15 + 1;
            }
            for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
              *(undefined1 *)puVar15 = 0;
              puVar15 = (undefined4 *)((int)puVar15 + 1);
            }
            if (*(int *)(param_1 + 0x18) != 0) {
              FUN_00630027(3);
              *(undefined4 *)(param_1 + 0x18) = 0;
            }
            *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
            *(int **)(param_1 + 0x18) = local_c;
            goto LAB_00634ab5;
          }
        }
      }
    }
  }
LAB_00634b80:
  if (param_2 != (undefined4 *)0x0) {
    FUN_00633b42(1);
  }
LAB_00634b8e:
  if (local_8 != (undefined4 *)0x0) {
    FUN_004eead0(local_8);
  }
  if (local_10 != (undefined4 *)0x0) {
    FUN_004eead0(local_10);
  }
  if (local_c != (int *)0x0) {
    FUN_00630027(3);
  }
  if (param_4 != (char *)0x0) {
    FUN_004eead0(param_4);
    return local_24;
  }
  return local_24;
}

