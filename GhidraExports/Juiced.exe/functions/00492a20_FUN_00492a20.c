// FUN_00492a20 at 00492a20

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00492a20(undefined4 *param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  void *pvVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  int *unaff_EBP;
  int *piVar18;
  undefined2 *puVar19;
  bool bVar20;
  undefined4 unaff_retaddr;
  int iStack_98;
  uint uVar21;
  uint uVar22;
  int *piStack_84;
  int *local_80;
  char *pcStack_7c;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 auStack_58 [19];
  undefined2 uStack_45;
  int iStack_c;
  undefined4 local_4;
  
  iVar9 = DAT_0075e02c;
  iVar15 = DAT_007181d4;
  local_4 = DAT_0070374c;
  bVar20 = DAT_0075e02c == DAT_007181d4;
  DAT_0075e02c = DAT_0075e02c + 1;
  *param_1 = &PTR_FUN_006f2e40;
  param_1[1] = param_2;
  if (bVar20) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = iVar9;
  if (iVar9 == iVar15) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x66] = 0;
  iVar15 = *param_3;
  pcVar7 = (char *)(iVar15 + 0x1dc);
  iVar9 = 1 - (int)pcVar7;
  do {
    cVar3 = *pcVar7;
    pcVar7[(int)&uStack_45 + iVar9] = cVar3;
    pcVar7 = pcVar7 + 1;
  } while (cVar3 != '\0');
  if (*(char *)(*(int *)(param_2 + 0x4e4) + 0xf) != -1) {
    puVar19 = &uStack_45;
    do {
      pcVar7 = (char *)((int)puVar19 + 1);
      puVar19 = (undefined2 *)((int)puVar19 + 1);
    } while (*pcVar7 != '\0');
    *puVar19 = 0x62;
  }
  param_1[0x3d] = iVar15 + 0x200;
  iVar15 = *(int *)(param_1[1] + 0x168);
  piVar18 = (int *)(*(int *)(iVar15 + 200) + 4);
  *piVar18 = *piVar18 + 1;
  param_1[2] = *(undefined4 *)(iVar15 + 200);
  puVar17 = param_1 + 0x10;
  for (iVar15 = 0xf; iVar15 != 0; iVar15 = iVar15 + -1) {
    *puVar17 = 0;
    puVar17 = puVar17 + 1;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  iVar15 = param_1[1];
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2b] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x3c] = 0;
  param_1[0x45] = 0;
  param_1[0x49] = **(float **)(*(int *)(*(int *)(iVar15 + 0x168) + 200) + 0x104) * 9.549296;
  iVar9 = *(int *)(*(int *)(iVar15 + 0x168) + 200);
  if ((*(int *)(iVar9 + 0x108) - *(int *)(iVar9 + 0x104) & 0xfffffffcU) == 0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = *(float *)(*(int *)(iVar9 + 0x108) + -4);
  }
  param_1[0x4a] = fVar1 * 9.549296 + 500.0;
  iVar15 = *(int *)(*(int *)(iVar15 + 0x168) + 200);
  iVar9 = *(int *)(iVar15 + 0x130);
  iVar15 = *(int *)(iVar15 + 300);
  param_1[0x53] = DAT_0071690c;
  param_1[0x5b] = iVar9 - iVar15 >> 2;
  param_1[0x60] = 0;
  param_1[0x1f] = 0;
  param_1[0x6c] = 0x3f800000;
  param_1[0x59] = 0;
  param_1[0x58] = 0;
  param_1[0x54] = 0;
  uVar6 = DAT_00716908;
  fVar1 = *(float *)(param_1[2] + 0x160);
  fVar2 = *(float *)(param_1[2] + 0x15c);
  param_1[0x51] = DAT_00716908;
  uVar5 = DAT_007168e8;
  fVar1 = (fVar1 - fVar2) / _DAT_00716884;
  param_1[0x52] = uVar6;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x35] = uVar5;
  param_1[0x36] = 0;
  param_1[0x61] = 0;
  param_1[0x5c] = 0;
  param_1[0x62] = 0;
  param_1[0x5f] = 0;
  param_1[0x3b] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x4b] = 0;
  param_1[0x56] = fVar1;
  iStack_98 = 0x492cbe;
  FUN_005a21c0();
  iStack_98 = 0x11;
  thunk_FUN_0106bb50();
  uVar21 = _DAT_007a1894 & 1;
  param_1[3] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0x3a83126f;
  if (uVar21 == 0) {
    _DAT_007a1894 = _DAT_007a1894 | 1;
    _DAT_007a1884 = 0;
    _DAT_007a1888 = 0x42b40000;
    _DAT_007a188c = 0;
  }
  local_70 = 0xffffffff;
  local_6c = 0xffffffff;
  if (DAT_0075e840 == 0) {
    local_80 = (int *)0x0;
  }
  else {
    iVar15 = (**(code **)(**(int **)(*(int *)(SUB_0075dc74 + 0x50) + 0x1c) + 0xc))(&local_80,0);
    if (iVar15 == 0) {
      local_80 = (int *)0x0;
    }
    else {
      (**(code **)(*local_80 + 0x18))(param_3);
      (**(code **)(*piStack_84 + 0x1c))(0x3f800000);
      (**(code **)(*unaff_EBP + 0x34))(0x3f800000);
    }
  }
  param_1[0xe] = local_80;
  (**(code **)(*local_80 + 0x14))(&DAT_007a1884);
  (**(code **)(*(int *)param_1[0xe] + 0xc))(0xffffffff,0xffffffff);
  (**(code **)(*(int *)param_1[0xe] + 4))();
  (**(code **)(*(int *)param_1[0xe] + 0x50))(param_1);
  local_80 = (int *)0x6f2f48;
  pcStack_7c = "%s_%s_off";
  FUN_0059c000("%s_%s",auStack_58,PTR_DAT_00716924);
  uVar5 = param_1[0xe];
  if (DAT_0075e840 == 0) {
    piVar18 = (int *)0x0;
  }
  else {
    piVar18 = (int *)FUN_005b94a0(0,0);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0x3c))(uVar5);
    }
  }
  if (piVar18 != (int *)0x0) {
    puVar17 = (undefined4 *)param_1[100];
    if (puVar17 == (undefined4 *)param_1[0x66]) {
      FUN_00596120(puVar17,&stack0xffffff74,1,1);
    }
    else {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = piVar18;
      }
      param_1[100] = param_1[100] + 4;
    }
    (**(code **)(*piVar18 + 0x28))(1);
    (**(code **)(*piVar18 + 0x34))(DAT_00767934);
    (**(code **)(*piVar18 + 0x1c))(DAT_007168c8);
    (**(code **)(*piVar18 + 0x2c))(DAT_00767930);
    (**(code **)(*piVar18 + 4))();
    param_1[0x10] = piVar18;
    piVar18[1] = piVar18[1] + 1;
    param_1[0x1f] = param_1[0x1f] + 1;
    param_1[0x15] = piVar18;
  }
  uVar21 = 0;
  do {
    piVar18 = (&local_80)[uVar21];
    piStack_84 = (int *)0x1;
    uVar22 = 4;
    do {
      FUN_0059c000(piVar18,auStack_58,*(undefined4 *)((int)&PTR_DAT_00716924 + uVar22));
      uVar5 = param_1[0xe];
      if (((DAT_0075e840 != 0) && (piVar8 = (int *)FUN_005b94a0(0,0), piVar8 != (int *)0x0)) &&
         ((**(code **)(*piVar8 + 0x3c))(uVar5), piVar8 != (int *)0x0)) {
        puVar17 = (undefined4 *)param_1[100];
        if (puVar17 == (undefined4 *)param_1[0x66]) {
          iStack_98 = (int)puVar17 - param_1[99] >> 2;
          piVar16 = (int *)&stack0xffffff78;
          if (iStack_98 != 0) {
            piVar16 = &iStack_98;
          }
          iVar15 = *piVar16 + iStack_98;
          if (iVar15 == 0) {
            puVar12 = (undefined4 *)0x0;
          }
          else {
            puVar12 = (undefined4 *)FUN_004eea60(iVar15 * 4);
          }
          puVar10 = (undefined4 *)param_1[99];
          puVar14 = puVar12;
          if (puVar17 != puVar10) {
            pvVar13 = _memmove(puVar12,puVar10,(int)puVar17 - (int)puVar10);
            puVar14 = (undefined4 *)((int)pvVar13 + ((int)puVar17 - (int)puVar10));
          }
          *puVar14 = piVar8;
          if (param_1[99] != 0) {
            FUN_0059ade0();
          }
          param_1[99] = puVar12;
          param_1[100] = puVar14 + 1;
          param_1[0x66] = puVar12 + iVar15;
        }
        else {
          if (puVar17 != (undefined4 *)0x0) {
            *puVar17 = piVar8;
          }
          param_1[100] = param_1[100] + 4;
        }
        if (uVar21 == 0) {
          param_1[0x1f] = param_1[0x1f] + 1;
        }
        (**(code **)(*piVar8 + 0x28))(1);
        (**(code **)(*piVar8 + 0x34))(DAT_00767934);
        (**(code **)(*piVar8 + 0x1c))(DAT_007168c8);
        (**(code **)(*piVar8 + 0x2c))(DAT_00767930);
        (**(code **)(*piVar8 + 4))();
        param_1[uVar21 * 5 + (int)piStack_84 + 0x10] = piVar8;
        piStack_84 = (int *)((int)piStack_84 + 1);
      }
      uVar22 = uVar22 + 4;
    } while (uVar22 < 0x14);
    uVar21 = uVar21 + 1;
  } while (uVar21 < 2);
  iVar15 = (int)*(char *)(*(int *)(param_1[1] + 0x4e4) + 0xf);
  if (iVar15 != -1) {
    piVar18 = *(int **)(*(int *)(SUB_0075dc74 + 0x58) + 0x18);
    if (iVar15 < *(int *)(*(int *)(SUB_0075dc74 + 0x58) + 0x1c) - (int)piVar18 >> 2) {
      bVar4 = *(byte *)(piVar18[iVar15] + 0x2b);
    }
    else {
      bVar4 = *(byte *)(*piVar18 + 0x2b);
    }
    param_1[0x36] = (uint)(1 < bVar4);
  }
  if (param_1[0x36] != 0) {
    iVar15 = 0;
    puVar17 = param_1 + 0x32;
    do {
      iVar15 = iVar15 + 1;
      FUN_0059c000("splutter%d",iVar15);
      iStack_98 = param_1[0xe];
      if (DAT_0075e840 == 0) {
        piVar18 = (int *)0x0;
      }
      else {
        piVar18 = (int *)FUN_005b94a0(0,0);
        if (piVar18 != (int *)0x0) {
          (**(code **)(*piVar18 + 0x3c))(iStack_98);
        }
      }
      *puVar17 = piVar18;
      (**(code **)(*piVar18 + 0x28))(0);
      (**(code **)(*(int *)*puVar17 + 0x1c))(DAT_007168ec);
      (**(code **)(*(int *)*puVar17 + 0x34))(DAT_007168e0);
      (**(code **)(*(int *)*puVar17 + 0x2c))(DAT_007168e4);
      puVar12 = (undefined4 *)param_1[100];
      if (puVar12 == (undefined4 *)param_1[0x66]) {
        iStack_98 = 1;
        iVar9 = (int)puVar12 - param_1[99] >> 2;
        piVar18 = &iStack_98;
        if (iVar9 != 0) {
          piVar18 = (int *)&stack0xffffff6c;
        }
        iVar9 = *piVar18 + iVar9;
        if (iVar9 == 0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = (undefined4 *)FUN_004eea60(iVar9 * 4);
        }
        puVar14 = (undefined4 *)param_1[99];
        puVar11 = puVar10;
        if (puVar12 != puVar14) {
          pvVar13 = _memmove(puVar10,puVar14,(int)puVar12 - (int)puVar14);
          puVar11 = (undefined4 *)((int)pvVar13 + ((int)puVar12 - (int)puVar14));
        }
        *puVar11 = *puVar17;
        if (param_1[99] != 0) {
          FUN_0059ade0();
        }
        param_1[99] = puVar10;
        param_1[100] = puVar11 + 1;
        param_1[0x66] = puVar10 + iVar9;
      }
      else {
        if (puVar12 != (undefined4 *)0x0) {
          *puVar12 = *puVar17;
        }
        param_1[100] = param_1[100] + 4;
      }
      puVar17 = puVar17 + 1;
    } while (iVar15 < 3);
  }
  uVar5 = param_1[0xe];
  if (DAT_0075e840 == 0) {
    piVar18 = (int *)0x0;
  }
  else {
    piVar18 = (int *)FUN_005b94a0(0,0);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0x3c))(uVar5);
    }
  }
  param_1[0x30] = piVar18;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 0x28))(1);
    (**(code **)(*(int *)param_1[0x30] + 0x34))(DAT_00767944);
    (**(code **)(*(int *)param_1[0x30] + 0x1c))(0);
    (**(code **)(*(int *)param_1[0x30] + 0x2c))(DAT_00716894);
    (**(code **)(*(int *)param_1[0x30] + 4))();
    puVar17 = (undefined4 *)param_1[100];
    if (puVar17 == (undefined4 *)param_1[0x66]) {
      iStack_98 = 1;
      iVar15 = (int)puVar17 - param_1[99] >> 2;
      piVar18 = &iStack_98;
      if (iVar15 != 0) {
        piVar18 = (int *)&stack0xffffff6c;
      }
      iVar15 = *piVar18 + iVar15;
      if (iVar15 == 0) {
        puVar12 = (undefined4 *)0x0;
      }
      else {
        puVar12 = (undefined4 *)FUN_004eea60(iVar15 * 4);
      }
      puVar10 = (undefined4 *)param_1[99];
      puVar14 = puVar12;
      if (puVar17 != puVar10) {
        pvVar13 = _memmove(puVar12,puVar10,(int)puVar17 - (int)puVar10);
        puVar14 = (undefined4 *)((int)pvVar13 + ((int)puVar17 - (int)puVar10));
      }
      *puVar14 = param_1[0x30];
      if (param_1[99] != 0) {
        FUN_0059ade0();
      }
      param_1[99] = puVar12;
      param_1[100] = puVar14 + 1;
      param_1[0x66] = puVar12 + iVar15;
    }
    else {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = param_1[0x30];
      }
      param_1[100] = param_1[100] + 4;
    }
  }
  uVar5 = param_1[0xe];
  if (DAT_0075e840 == 0) {
    piVar18 = (int *)0x0;
  }
  else {
    piVar18 = (int *)FUN_005b94a0(0,0);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0x3c))(uVar5);
    }
  }
  param_1[0x31] = piVar18;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 0x28))(1);
    (**(code **)(*(int *)param_1[0x31] + 0x34))(DAT_00767944);
    (**(code **)(*(int *)param_1[0x31] + 0x1c))(0);
    (**(code **)(*(int *)param_1[0x31] + 0x2c))(DAT_00716894);
    (**(code **)(*(int *)param_1[0x31] + 4))();
    puVar17 = (undefined4 *)param_1[100];
    if (puVar17 == (undefined4 *)param_1[0x66]) {
      iStack_98 = 1;
      iVar15 = (int)puVar17 - param_1[99] >> 2;
      piVar18 = &iStack_98;
      if (iVar15 != 0) {
        piVar18 = (int *)&stack0xffffff6c;
      }
      iVar15 = *piVar18 + iVar15;
      if (iVar15 == 0) {
        puVar12 = (undefined4 *)0x0;
      }
      else {
        puVar12 = (undefined4 *)FUN_004eea60(iVar15 * 4);
      }
      puVar10 = (undefined4 *)param_1[99];
      puVar14 = puVar12;
      if (puVar17 != puVar10) {
        pvVar13 = _memmove(puVar12,puVar10,(int)puVar17 - (int)puVar10);
        puVar14 = (undefined4 *)((int)pvVar13 + ((int)puVar17 - (int)puVar10));
      }
      *puVar14 = param_1[0x31];
      if (param_1[99] != 0) {
        FUN_0059ade0();
      }
      param_1[99] = puVar12;
      param_1[100] = puVar14 + 1;
      param_1[0x66] = puVar12 + iVar15;
    }
    else {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = param_1[0x31];
      }
      param_1[100] = param_1[100] + 4;
    }
  }
  FUN_00493d50(param_1);
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  FUN_00493fe0(param_1);
  if (*(int *)(iStack_c + 0x180) == 0) {
    param_1[0x2b] = 0;
  }
  else {
    uVar5 = param_1[0xe];
    if (DAT_0075e840 == 0) {
      piVar18 = (int *)0x0;
    }
    else {
      piVar18 = (int *)FUN_005b94a0(0,0);
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 0x3c))(uVar5);
      }
    }
    param_1[0x2b] = piVar18;
    (**(code **)(*piVar18 + 0x28))(1);
    (**(code **)(*(int *)param_1[0x2b] + 0x34))(DAT_00767934);
    (**(code **)(*(int *)param_1[0x2b] + 0x2c))(DAT_00716888);
    (**(code **)(*(int *)param_1[0x2b] + 0x1c))(DAT_007168c8);
    (**(code **)(*(int *)param_1[0x2b] + 4))();
    puVar17 = (undefined4 *)param_1[100];
    if (puVar17 == (undefined4 *)param_1[0x66]) {
      iStack_98 = 1;
      iVar15 = (int)puVar17 - param_1[99] >> 2;
      piVar18 = &iStack_98;
      if (iVar15 != 0) {
        piVar18 = (int *)&stack0xffffff6c;
      }
      iVar15 = *piVar18 + iVar15;
      if (iVar15 == 0) {
        puVar12 = (undefined4 *)0x0;
      }
      else {
        puVar12 = (undefined4 *)FUN_004eea60(iVar15 * 4);
      }
      puVar10 = (undefined4 *)param_1[99];
      puVar14 = puVar12;
      if (puVar17 != puVar10) {
        pvVar13 = _memmove(puVar12,puVar10,(int)puVar17 - (int)puVar10);
        puVar14 = (undefined4 *)((int)pvVar13 + ((int)puVar17 - (int)puVar10));
      }
      *puVar14 = param_1[0x2b];
      if (param_1[99] != 0) {
        FUN_0059ade0();
      }
      param_1[99] = puVar12;
      param_1[100] = puVar14 + 1;
      param_1[0x66] = puVar12 + iVar15;
    }
    else {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = param_1[0x2b];
      }
      param_1[100] = param_1[100] + 4;
    }
    if (DAT_0075df20 == 0) {
      iVar15 = (int)*(char *)(*(int *)(param_1[1] + 0x4e4) + 0x11);
      if (iVar15 == -1) {
        param_1[0x4e] = 0;
      }
      else {
        piVar18 = *(int **)(*(int *)(SUB_0075dc74 + 0x58) + 0x48);
        if (iVar15 < *(int *)(*(int *)(SUB_0075dc74 + 0x58) + 0x4c) - (int)piVar18 >> 2) {
          param_1[0x4e] = *(char *)(piVar18[iVar15] + 0x2b) + 1;
        }
        else {
          param_1[0x4e] = *(char *)(*piVar18 + 0x2b) + 1;
        }
      }
    }
    else if (DAT_0075df24 != 0) {
      param_1[0x4e] = DAT_0075df24;
    }
    uVar21 = param_1[0x4e];
    if (4 < uVar21) {
      uVar21 = 4;
    }
    param_1[0x4e] = uVar21;
    if (uVar21 != 0) {
      FUN_0059c000("dump%d",uVar21);
      uVar5 = param_1[0xe];
      if (DAT_0075e840 == 0) {
        piVar18 = (int *)0x0;
      }
      else {
        piVar18 = (int *)FUN_005b94a0(0,0);
        if (piVar18 != (int *)0x0) {
          (**(code **)(*piVar18 + 0x3c))(uVar5);
        }
      }
      param_1[0x2c] = piVar18;
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 0x28))(0);
        (**(code **)(*(int *)param_1[0x2c] + 0x34))(DAT_00767940);
        (**(code **)(*(int *)param_1[0x2c] + 0x1c))(DAT_007168c8 * 0.75);
        (**(code **)(*(int *)param_1[0x2c] + 0x40))(0);
        (**(code **)(*(int *)param_1[0x2c] + 0x2c))(DAT_00716888);
        puVar17 = (undefined4 *)param_1[100];
        if (puVar17 == (undefined4 *)param_1[0x66]) {
          FUN_00596120(puVar17,param_1 + 0x2c,1,1);
        }
        else {
          if (puVar17 != (undefined4 *)0x0) {
            *puVar17 = param_1[0x2c];
          }
          param_1[100] = param_1[100] + 4;
        }
      }
      fVar1 = *(float *)(param_1[0x3d] + 0x180);
      param_1[0x4d] = fVar1;
      if (fVar1 == 0.0) {
        param_1[0x4d] = DAT_007168f0;
      }
      uVar5 = param_1[0xe];
      if (DAT_0075e840 == 0) {
        piVar18 = (int *)0x0;
      }
      else {
        piVar18 = (int *)FUN_005b94a0(0,0);
        if (piVar18 != (int *)0x0) {
          (**(code **)(*piVar18 + 0x3c))(uVar5);
        }
      }
      param_1[0x2d] = piVar18;
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 0x28))(0);
        (**(code **)(*(int *)param_1[0x2d] + 0x34))(DAT_00767940);
        (**(code **)(*(int *)param_1[0x2d] + 0x1c))(DAT_007168c8 * 0.75);
        (**(code **)(*(int *)param_1[0x2d] + 0x40))(0);
        (**(code **)(*(int *)param_1[0x2d] + 0x2c))(DAT_00716888);
        puVar17 = (undefined4 *)param_1[100];
        if (puVar17 != (undefined4 *)param_1[0x66]) {
          if (puVar17 != (undefined4 *)0x0) {
            *puVar17 = param_1[0x2d];
          }
          param_1[100] = param_1[100] + 4;
          param_1[0x37] = 0;
          param_1[0x38] = 0;
          goto LAB_00493863;
        }
        FUN_00596120(puVar17,param_1 + 0x2d,1,1);
      }
    }
    param_1[0x37] = 0;
    param_1[0x38] = 0;
  }
LAB_00493863:
  uVar5 = param_1[0xe];
  bVar20 = DAT_0075e840 == 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  if (bVar20) {
    piVar18 = (int *)0x0;
  }
  else {
    piVar18 = (int *)FUN_005b94a0(0,0);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0x3c))(uVar5);
    }
  }
  param_1[0x29] = piVar18;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 0x28))(0);
    (**(code **)(*(int *)param_1[0x29] + 0x34))(DAT_00767938);
    (**(code **)(*(int *)param_1[0x29] + 0x1c))(DAT_00716898);
    (**(code **)(*(int *)param_1[0x29] + 0x2c))(DAT_0071688c);
    puVar17 = (undefined4 *)param_1[100];
    if (puVar17 == (undefined4 *)param_1[0x66]) {
      iStack_98 = 1;
      iVar15 = (int)puVar17 - param_1[99] >> 2;
      piVar18 = &iStack_98;
      if (iVar15 != 0) {
        piVar18 = (int *)&stack0xffffff6c;
      }
      iVar15 = *piVar18 + iVar15;
      if (iVar15 == 0) {
        puVar12 = (undefined4 *)0x0;
      }
      else {
        puVar12 = (undefined4 *)FUN_004eea60(iVar15 * 4);
      }
      puVar10 = (undefined4 *)param_1[99];
      puVar14 = puVar12;
      if (puVar17 != puVar10) {
        pvVar13 = _memmove(puVar12,puVar10,(int)puVar17 - (int)puVar10);
        puVar14 = (undefined4 *)((int)pvVar13 + ((int)puVar17 - (int)puVar10));
      }
      *puVar14 = param_1[0x29];
      if (param_1[99] != 0) {
        FUN_0059ade0();
      }
      param_1[99] = puVar12;
      param_1[100] = puVar14 + 1;
      param_1[0x66] = puVar12 + iVar15;
    }
    else {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = param_1[0x29];
      }
      param_1[100] = param_1[100] + 4;
    }
  }
  uVar5 = param_1[0xe];
  if (DAT_0075e840 == 0) {
    piVar18 = (int *)0x0;
  }
  else {
    piVar18 = (int *)FUN_005b94a0(0,0);
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0x3c))(uVar5);
    }
  }
  param_1[0x2a] = piVar18;
  if (piVar18 != (int *)0x0) {
    (**(code **)(*piVar18 + 0x28))(0);
    (**(code **)(*(int *)param_1[0x2a] + 0x1c))(DAT_00716898);
    (**(code **)(*(int *)param_1[0x2a] + 0x34))(DAT_00767938);
    (**(code **)(*(int *)param_1[0x2a] + 0x2c))(DAT_0071688c);
    puVar17 = (undefined4 *)param_1[100];
    if (puVar17 == (undefined4 *)param_1[0x66]) {
      iStack_98 = 1;
      iVar15 = (int)puVar17 - param_1[99] >> 2;
      piVar18 = &iStack_98;
      if (iVar15 != 0) {
        piVar18 = (int *)&stack0xffffff6c;
      }
      iVar15 = *piVar18 + iVar15;
      if (iVar15 == 0) {
        puVar12 = (undefined4 *)0x0;
      }
      else {
        puVar12 = (undefined4 *)FUN_004eea60(iVar15 * 4);
      }
      puVar10 = (undefined4 *)param_1[99];
      puVar14 = puVar12;
      if (puVar17 != puVar10) {
        pvVar13 = _memmove(puVar12,puVar10,(int)puVar17 - (int)puVar10);
        puVar14 = (undefined4 *)((int)pvVar13 + ((int)puVar17 - (int)puVar10));
      }
      *puVar14 = param_1[0x2a];
      if (param_1[99] != 0) {
        FUN_0059ade0();
      }
      param_1[99] = puVar12;
      param_1[100] = puVar14 + 1;
      param_1[0x66] = puVar12 + iVar15;
    }
    else {
      if (puVar17 != (undefined4 *)0x0) {
        *puVar17 = param_1[0x2a];
      }
      param_1[100] = param_1[100] + 4;
    }
  }
  if (*(int *)(iStack_c + 0x184) == 0) {
    param_1[0x2f] = 0;
    param_1[0x2e] = 0;
  }
  else {
    uVar5 = param_1[0xe];
    if (DAT_0075e840 == 0) {
      piVar18 = (int *)0x0;
    }
    else {
      piVar18 = (int *)FUN_005b94a0(0,0);
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 0x3c))(uVar5);
      }
    }
    param_1[0x2e] = piVar18;
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0x28))(0);
      (**(code **)(*(int *)param_1[0x2e] + 0x1c))(DAT_007168dc);
      (**(code **)(*(int *)param_1[0x2e] + 0x34))(DAT_0076793c);
      (**(code **)(*(int *)param_1[0x2e] + 0x2c))(DAT_007168c4);
      puVar17 = (undefined4 *)param_1[100];
      if (puVar17 == (undefined4 *)param_1[0x66]) {
        FUN_00596120(puVar17,param_1 + 0x2e,1,1);
      }
      else {
        if (puVar17 != (undefined4 *)0x0) {
          *puVar17 = param_1[0x2e];
        }
        param_1[100] = param_1[100] + 4;
      }
    }
    uVar5 = param_1[0xe];
    if (DAT_0075e840 == 0) {
      piVar18 = (int *)0x0;
    }
    else {
      piVar18 = (int *)FUN_005b94a0(0,0);
      if (piVar18 != (int *)0x0) {
        (**(code **)(*piVar18 + 0x3c))(uVar5);
      }
    }
    param_1[0x2f] = piVar18;
    if (piVar18 != (int *)0x0) {
      (**(code **)(*piVar18 + 0x28))(1);
      (**(code **)(*(int *)param_1[0x2f] + 0x1c))(DAT_007168dc);
      (**(code **)(*(int *)param_1[0x2f] + 0x34))(DAT_0076793c);
      (**(code **)(*(int *)param_1[0x2f] + 0x2c))(DAT_007168c4);
      puVar17 = (undefined4 *)param_1[100];
      if (puVar17 == (undefined4 *)param_1[0x66]) {
        FUN_00596120(puVar17,param_1 + 0x2f,1,1);
      }
      else {
        if (puVar17 != (undefined4 *)0x0) {
          *puVar17 = param_1[0x2f];
        }
        param_1[100] = param_1[100] + 4;
      }
    }
  }
  puVar17 = (undefined4 *)param_1[99];
  if (puVar17 != (undefined4 *)param_1[100]) {
    do {
      (**(code **)(*(int *)*puVar17 + 0x50))(unaff_retaddr);
      (**(code **)(*(int *)*puVar17 + 0x38))(DAT_007168fc);
      (**(code **)(*(int *)*puVar17 + 100))(2);
      puVar17 = puVar17 + 1;
    } while (puVar17 != (undefined4 *)param_1[100]);
  }
  param_1[0x39] = 0;
  return param_1;
}

