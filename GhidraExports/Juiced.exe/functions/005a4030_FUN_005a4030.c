// FUN_005a4030 at 005a4030

/* WARNING: Removing unreachable block (ram,0x005a4676) */

void FUN_005a4030(int param_1,uint param_2,int param_3)

{
  short sVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  short *_Dst;
  uint uVar5;
  undefined2 *_Dst_00;
  void *pvVar6;
  short *psVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  size_t sVar12;
  undefined4 *puVar13;
  int *piVar14;
  bool bVar15;
  uint local_48;
  int *local_38;
  int *local_34;
  void *local_28;
  void *local_24;
  int local_20;
  short *local_18;
  short *local_14;
  int local_10;
  short *local_c;
  uint local_8;
  int local_4;
  
  iVar8 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar11 = 0;
  local_38 = (int *)0x0;
  local_34 = (int *)0x0;
  if (DAT_0075e02c == DAT_007181d4) {
    DAT_0075e02c = iVar8;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar8;
  iVar8 = *(int *)(param_1 + 8);
  while (iVar8 != 0) {
    FUN_00409370();
    uVar3 = *(uint *)(iVar8 + 0x10) & 0xfffffff;
    if (local_20 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    local_18 = (short *)0x0;
    local_14 = (short *)0x0;
    if (local_20 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    sVar12 = (int)local_24 - (int)local_28;
    uVar4 = ((int)sVar12 >> 1) + 1;
    local_c = (short *)0x0;
    if ((0x7fffffff < uVar4) || (uVar4 == 0)) {
      _puts("basic_string");
                    /* WARNING: Subroutine does not return */
      _abort();
    }
    _Dst = (short *)FUN_004eea60(uVar4 * 2);
    local_c = _Dst + uVar4;
    local_18 = _Dst;
    psVar7 = _Dst;
    if (local_24 != local_28) {
      pvVar6 = _memmove(_Dst,local_28,sVar12);
      psVar7 = (short *)((int)pvVar6 + sVar12);
    }
    local_14 = psVar7;
    *local_14 = 0;
    local_4 = 0;
    local_8 = uVar3;
    if (local_28 != (void *)0x0) {
      FUN_0059ade0();
    }
    uVar4 = (int)local_34 / 0x18;
    local_48 = 0;
    piVar9 = local_38;
    uVar5 = 0;
    if (uVar4 != 0) {
      do {
        if (piVar9[4] == uVar3) {
          iVar11 = *piVar9;
          uVar5 = piVar9[1] - iVar11 >> 1;
          if (uVar5 == (int)local_14 - (int)_Dst >> 1) {
            uVar10 = 0;
            if (uVar5 != 0) {
              psVar7 = _Dst;
              while (*(short *)((iVar11 - (int)_Dst) + (int)psVar7) == *psVar7) {
                uVar10 = uVar10 + 1;
                psVar7 = psVar7 + 1;
                if (uVar5 <= uVar10) goto LAB_005a4202;
              }
              if ((-(uint)(*(ushort *)(iVar11 + uVar10 * 2) < (ushort)_Dst[uVar10]) & 0xfffffffe) !=
                  0xffffffff) goto LAB_005a41e8;
            }
LAB_005a4202:
            piVar9 = (int *)(local_48 * 0x18 + 0x14);
            *piVar9 = *piVar9 + *(int *)(iVar8 + 0xc);
            uVar5 = local_48;
            break;
          }
        }
LAB_005a41e8:
        uVar5 = local_48 + 1;
        piVar9 = piVar9 + 6;
        local_48 = uVar5;
      } while (uVar5 < uVar4);
    }
    if (uVar5 == uVar4) {
      local_4 = *(int *)(iVar8 + 0xc);
      if (local_34 == (int *)0x0) {
        FUN_005a47b0(0,&local_18,1,1);
      }
      else {
        if (local_34 != (int *)0x0) {
          if (local_20 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          bVar15 = local_20 == DAT_007181d4;
          *local_34 = 0;
          local_34[1] = 0;
          local_34[2] = local_20;
          if (bVar15) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          sVar12 = (int)local_14 - (int)_Dst;
          uVar4 = ((int)sVar12 >> 1) + 1;
          local_34[3] = 0;
          if ((0x7fffffff < uVar4) || (uVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_0040aef3();
          }
          _Dst_00 = (undefined2 *)FUN_004eea60(uVar4 * 2);
          *local_34 = (int)_Dst_00;
          local_34[1] = (int)_Dst_00;
          local_34[3] = (int)(_Dst_00 + uVar4);
          if (local_14 != _Dst) {
            pvVar6 = _memmove(_Dst_00,_Dst,sVar12);
            _Dst_00 = (undefined2 *)((int)pvVar6 + sVar12);
          }
          local_34[1] = (int)_Dst_00;
          *_Dst_00 = 0;
          local_34[4] = uVar3;
          local_34[5] = local_4;
        }
        local_34 = local_34 + 6;
      }
    }
    iVar11 = *(int *)(iVar8 + 0x18);
    iVar8 = iVar11;
    if (_Dst != (short *)0x0) {
      FUN_0059ade0();
    }
  }
  FUN_0049a580();
  piVar9 = *(int **)(param_3 + 0x14);
  if (iVar11 < 0) {
    puVar13 = (undefined4 *)(*(int *)(param_3 + 0x18) + 0x10);
    iVar8 = (int)piVar9 - *(int *)(param_3 + 0x18);
    param_1 = 0;
    do {
      if (puVar13 + -4 != piVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      *(undefined4 *)((int)puVar13 + iVar8) = *puVar13;
      puVar13 = puVar13 + 5;
      piVar9 = piVar9 + 5;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  piVar2 = *(int **)(param_3 + 0x18);
  iVar8 = DAT_007181d4;
  local_10 = DAT_0075e02c;
  for (piVar14 = piVar9; DAT_007181d4 = iVar8, piVar14 != piVar2; piVar14 = piVar14 + 5) {
    DAT_0075e02c = local_10;
    if (*piVar14 != 0) {
      FUN_0059ade0();
    }
    iVar8 = DAT_007181d4;
    local_10 = DAT_0075e02c;
  }
  DAT_0075e02c = local_10 + 1;
  *(int **)(param_3 + 0x18) = piVar9;
  if (local_10 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (local_10 == iVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  psVar7 = (short *)FUN_004eea60(0x10);
  local_c = psVar7 + 8;
  *psVar7 = 0;
  local_18 = psVar7;
  local_14 = psVar7;
  FUN_005a48a0(param_2);
  piVar9 = (int *)0x0;
  if ((int)local_34 / 0x18 == 0) {
    param_2 = param_2 & 0xffffff00;
    FUN_005a4970(*(undefined4 *)(param_3 + 0x18),*(undefined4 *)(param_3 + 0x14),param_2);
    if (psVar7 != (short *)0x0) {
      FUN_0059ade0();
    }
    if (local_34 != (int *)0x0) {
      do {
        if (*piVar9 != 0) {
          FUN_0059ade0();
        }
        piVar9 = piVar9 + 6;
      } while (piVar9 != local_34);
    }
    return;
  }
  iVar8 = 0;
  sVar1 = *psRam00000000;
  psVar7 = psRam00000000;
  while (sVar1 != 0) {
    psVar7 = psVar7 + 1;
    iVar8 = iVar8 + 1;
    sVar1 = *psVar7;
  }
  do {
    iVar8 = iVar8 + -1;
    if ((iVar8 < 1) || (psRam00000000[iVar8] == 0x5c)) break;
  } while (psRam00000000[iVar8] != 0x2f);
  FUN_00409510();
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

