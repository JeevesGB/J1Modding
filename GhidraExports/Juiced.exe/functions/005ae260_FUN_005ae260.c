// FUN_005ae260 at 005ae260

void FUN_005ae260(int *param_1)

{
  int *piVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *_Src;
  uint uVar4;
  uint uVar5;
  undefined4 *_Dst;
  void *pvVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  short *psVar11;
  short *psVar12;
  int iVar13;
  short *psVar14;
  uint uStack_1c;
  uint uStack_18;
  short *local_14;
  short *local_10;
  int iStack_c;
  
  iVar13 = *param_1;
  piVar1 = (int *)(iVar13 + 0xc);
  *piVar1 = *piVar1 + 1;
  iVar13 = *(int *)(iVar13 + 4);
  psVar12 = (short *)(iVar13 + 2);
  param_1[1] = (int)psVar12;
  if (*psVar12 == 0x20) {
    psVar12 = (short *)(iVar13 + 4);
  }
LAB_005ae283:
  do {
    sVar2 = *psVar12;
    if ((((((sVar2 == 0x45) && (psVar12[1] == 0x4e)) && (psVar12[2] == 0x44)) &&
         (psVar12[3] != 0x45)) ||
        ((sVar2 == 0x20 &&
         ((((psVar12[1] == 0x45 && (psVar12[2] == 0x4e)) && (psVar12[3] == 0x44)) ||
          (((psVar12[1] == 0x65 && (psVar12[2] == 0x6e)) && (psVar12[3] == 100)))))))) ||
       (((psVar11 = psVar12, psVar14 = psVar12, sVar2 == 0x65 && (psVar12[1] == 0x6e)) &&
        (psVar12[2] == 100)))) {
      return;
    }
LAB_005ae300:
    sVar2 = *psVar14;
    while (sVar2 == 0x22) {
      psVar14 = psVar14 + 1;
      sVar2 = *psVar14;
    }
    sVar2 = *psVar14;
    if (sVar2 != 0x23) {
      if (sVar2 == 0xd) {
        if (psVar14[1] == 10) {
          psVar14 = psVar14 + 2;
          goto LAB_005ae381;
        }
        if ((psVar14[1] == 0xd) && (psVar14[2] == 10)) break;
      }
      if ((sVar2 == 0x5c) && (psVar14[1] == 0x6e)) {
        *psVar11 = 10;
        psVar11 = psVar11 + 1;
        psVar14 = psVar14 + 2;
      }
      else {
        *psVar11 = sVar2;
        psVar11 = psVar11 + 1;
        psVar14 = psVar14 + 1;
      }
      goto LAB_005ae300;
    }
    psVar14 = psVar14 + 1;
    sVar2 = *psVar14;
    while ((sVar2 != 0xd && (psVar14[1] != 10))) {
      psVar14 = psVar14 + 1;
      sVar2 = *psVar14;
    }
    psVar12 = psVar14 + 2;
  } while( true );
  psVar14 = psVar14 + 3;
LAB_005ae381:
  *psVar11 = 0;
  local_14 = psVar12;
  FUN_00409510();
  uStack_18 = 0;
  uStack_1c = 0;
  uVar8 = 0;
  do {
    uVar4 = uStack_1c;
    if (0x2f < (int)uStack_1c) {
      if (uVar8 == 0) {
        puVar3 = (undefined4 *)param_1[3];
        if (puVar3 == (undefined4 *)param_1[5]) {
          uStack_18 = 1;
          uStack_1c = (int)puVar3 - param_1[2] >> 2;
          puVar10 = &uStack_18;
          if (uStack_1c != 0) {
            puVar10 = &uStack_1c;
          }
          iVar13 = *puVar10 + uStack_1c;
          if (iVar13 == 0) {
            _Dst = (undefined4 *)0x0;
          }
          else {
            _Dst = (undefined4 *)FUN_004eea60(iVar13 * 4);
          }
          _Src = (undefined4 *)param_1[2];
          puVar7 = _Dst;
          if (puVar3 != _Src) {
            pvVar6 = _memmove(_Dst,_Src,(int)puVar3 - (int)_Src);
            puVar7 = (undefined4 *)((int)pvVar6 + ((int)puVar3 - (int)_Src));
          }
          *puVar7 = local_14;
          if (param_1[2] != 0) {
            FUN_0059ade0();
          }
          param_1[2] = (int)_Dst;
          param_1[3] = (int)(puVar7 + 1);
          param_1[5] = (int)(_Dst + iVar13);
        }
        else {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = local_14;
          }
          param_1[3] = param_1[3] + 4;
        }
      }
      break;
    }
    iVar13 = *(int *)((int)&DAT_0079d668 + uStack_1c);
    uVar5 = iStack_c - (int)local_10 >> 1;
    if (uVar5 == *(int *)((int)&DAT_0079d66c + uStack_1c) - iVar13 >> 1) {
      uVar9 = 0;
      if (uVar5 != 0) {
        psVar12 = local_10;
        do {
          if (*psVar12 != *(short *)((iVar13 - (int)local_10) + (int)psVar12)) {
            uVar8 = uStack_18;
            if ((-(uint)((ushort)local_10[uVar9] < *(ushort *)(iVar13 + uVar9 * 2)) & 0xfffffffe) !=
                0xffffffff) goto LAB_005ae465;
            break;
          }
          uVar9 = uVar9 + 1;
          psVar12 = psVar12 + 1;
        } while (uVar9 < uVar5);
      }
      uStack_18 = -(uint)((*(int *)(&DAT_0079d69c + uStack_1c) -
                           *(uint *)(&DAT_0079d698 + uStack_1c) & 0xfffffffe) != 0) &
                  *(uint *)(&DAT_0079d698 + uStack_1c);
      puVar10 = (uint *)param_1[3];
      if (puVar10 == (uint *)param_1[5]) {
        FUN_00596120(puVar10,&uStack_18,1,1);
        uStack_18 = 1;
        uVar8 = 1;
      }
      else {
        if (puVar10 != (uint *)0x0) {
          *puVar10 = uStack_18;
        }
        param_1[3] = param_1[3] + 4;
        uStack_18 = 1;
        uVar8 = 1;
      }
    }
LAB_005ae465:
    uStack_1c = uVar4 + 0x10;
  } while (uVar8 == 0);
  psVar12 = psVar14;
  if (local_10 != (short *)0x0) {
    FUN_0059ade0();
  }
  goto LAB_005ae283;
}

