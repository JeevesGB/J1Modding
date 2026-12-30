// FUN_00535a70 at 00535a70

undefined4 * FUN_00535a70(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 **ppuVar9;
  undefined4 *puVar10;
  int unaff_ESI;
  uint uVar11;
  bool bVar12;
  undefined4 *local_c;
  undefined4 *local_8;
  int local_4;
  
  puVar3 = param_1;
  iVar8 = DAT_0075e02c;
  iVar2 = DAT_007181d4;
  iVar6 = DAT_0075e02c + 1;
  bVar12 = DAT_0075e02c == DAT_007181d4;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006f8c44;
  if (bVar12) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = iVar8;
  if (iVar8 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar7 = iVar8 + 2;
  param_1[0x15] = 0;
  if (iVar6 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = iVar6;
  if (iVar6 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar6 = iVar8 + 3;
  param_1[0x19] = 0;
  if (iVar7 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = iVar7;
  if (iVar7 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar7 = 0;
  DAT_0075e02c = iVar8 + 4;
  param_1[0x1d] = 0;
  if (iVar6 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = iVar6;
  if (iVar6 == iVar2) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  param_1[0x21] = 0;
  param_1[0x2a] = *(undefined4 *)(unaff_ESI + 0xa8);
  _strncpy((char *)(param_1 + 2),(char *)(unaff_ESI + 8),0x40);
  *(undefined1 *)((int)param_1 + 0x47) = 0;
  param_1 = (undefined4 *)0x0;
  if (*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 5 != 0) {
    do {
      puVar1 = (undefined4 *)puVar3[0x13];
      puVar4 = (undefined4 *)(*(int *)(unaff_ESI + 0x48) + iVar7);
      if (puVar1 == (undefined4 *)puVar3[0x15]) {
        thunk_FUN_0106a260(puVar1,puVar4,1,1);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar4;
          puVar1[1] = puVar4[1];
          puVar1[2] = puVar4[2];
          puVar1[3] = puVar4[3];
          puVar1[4] = puVar4[4];
          puVar1[5] = puVar4[5];
          puVar1[6] = puVar4[6];
          puVar1[7] = puVar4[7];
        }
        puVar3[0x13] = puVar3[0x13] + 0x20;
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
      iVar7 = iVar7 + 0x20;
    } while (param_1 < (uint)(*(int *)(unaff_ESI + 0x4c) - *(int *)(unaff_ESI + 0x48) >> 5));
  }
  iVar8 = *(int *)(unaff_ESI + 0x5c) - *(int *)(unaff_ESI + 0x58);
  iVar2 = iVar8 >> 0x1f;
  param_1 = (undefined4 *)0x0;
  if (iVar8 / 0x24 + iVar2 != iVar2) {
    local_4 = 0;
    do {
      puVar1 = (undefined4 *)puVar3[0x17];
      puVar4 = (undefined4 *)(*(int *)(unaff_ESI + 0x58) + local_4);
      if (puVar1 == (undefined4 *)puVar3[0x19]) {
        local_c = (undefined4 *)(((int)puVar1 - puVar3[0x16]) / 0x24);
        local_8 = (undefined4 *)0x1;
        ppuVar9 = &local_8;
        if (local_c != (undefined4 *)0x0) {
          ppuVar9 = &local_c;
        }
        local_c = (undefined4 *)((int)*ppuVar9 + (int)local_c);
        if (local_c == (undefined4 *)0x0) {
          local_8 = (undefined4 *)0x0;
        }
        else {
          local_8 = (undefined4 *)FUN_004eea60((int)local_c * 0x24);
        }
        puVar5 = local_8;
        for (puVar10 = (undefined4 *)puVar3[0x16]; puVar10 != puVar1; puVar10 = puVar10 + 9) {
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = *puVar10;
            puVar5[1] = puVar10[1];
            puVar5[2] = puVar10[2];
            puVar5[3] = puVar10[3];
            puVar5[4] = puVar10[4];
            puVar5[8] = puVar10[8];
          }
          puVar5 = puVar5 + 9;
        }
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar4;
          puVar5[1] = puVar4[1];
          puVar5[2] = puVar4[2];
          puVar5[3] = puVar4[3];
          puVar5[4] = puVar4[4];
          puVar5[8] = puVar4[8];
        }
        if (puVar3[0x16] != 0) {
          FUN_0059ade0();
        }
        puVar3[0x16] = local_8;
        puVar3[0x17] = puVar5 + 9;
        puVar3[0x19] = local_8 + (int)local_c * 9;
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar4;
          puVar1[1] = puVar4[1];
          puVar1[2] = puVar4[2];
          puVar1[3] = puVar4[3];
          puVar1[4] = puVar4[4];
          puVar1[8] = puVar4[8];
        }
        puVar3[0x17] = puVar3[0x17] + 0x24;
      }
      param_1 = (undefined4 *)((int)param_1 + 1);
      local_4 = local_4 + 0x24;
    } while (param_1 < (uint)((*(int *)(unaff_ESI + 0x5c) - *(int *)(unaff_ESI + 0x58)) / 0x24));
  }
  uVar11 = 0;
  iVar8 = *(int *)(unaff_ESI + 0x6c) - *(int *)(unaff_ESI + 0x68);
  iVar2 = iVar8 >> 0x1f;
  if (iVar8 / 0x28 + iVar2 != iVar2) {
    param_1 = (undefined4 *)0x0;
    do {
      puVar1 = (undefined4 *)puVar3[0x1b];
      puVar4 = (undefined4 *)(*(int *)(unaff_ESI + 0x68) + (int)param_1);
      if (puVar1 == (undefined4 *)puVar3[0x1d]) {
        FUN_00537810(puVar1,puVar4,1,1);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar4;
          puVar1[1] = puVar4[1];
          puVar1[2] = puVar4[2];
          puVar1[3] = puVar4[3];
          puVar1[4] = puVar4[4];
          puVar1[5] = puVar4[5];
          puVar1[6] = puVar4[6];
          puVar1[7] = puVar4[7];
          puVar1[8] = puVar4[8];
          puVar1[9] = puVar4[9];
        }
        puVar3[0x1b] = puVar3[0x1b] + 0x28;
      }
      param_1 = (undefined4 *)((int)param_1 + 0x28);
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)((*(int *)(unaff_ESI + 0x6c) - *(int *)(unaff_ESI + 0x68)) / 0x28));
  }
  iVar8 = *(int *)(unaff_ESI + 0x7c) - *(int *)(unaff_ESI + 0x78);
  iVar2 = iVar8 >> 0x1f;
  uVar11 = 0;
  if (iVar8 / 0x2c + iVar2 != iVar2) {
    param_1 = (undefined4 *)0x0;
    do {
      puVar1 = (undefined4 *)puVar3[0x1f];
      puVar4 = (undefined4 *)(*(int *)(unaff_ESI + 0x78) + (int)param_1);
      if (puVar1 == (undefined4 *)puVar3[0x21]) {
        FUN_00537920(puVar1,puVar4,1,1);
      }
      else {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar4;
          puVar1[1] = puVar4[1];
          puVar1[2] = puVar4[2];
          puVar1[3] = puVar4[3];
          puVar1[4] = puVar4[4];
          puVar1[8] = puVar4[8];
          puVar1[9] = puVar4[9];
          puVar1[10] = puVar4[10];
        }
        puVar3[0x1f] = puVar3[0x1f] + 0x2c;
      }
      param_1 = (undefined4 *)((int)param_1 + 0x2c);
      uVar11 = uVar11 + 1;
    } while (uVar11 < (uint)((*(int *)(unaff_ESI + 0x7c) - *(int *)(unaff_ESI + 0x78)) / 0x2c));
  }
  iVar2 = *(int *)(unaff_ESI + 0x88);
  puVar3[0x22] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar3[0x23] = *(undefined4 *)(unaff_ESI + 0x8c);
  iVar2 = *(int *)(unaff_ESI + 0x90);
  puVar3[0x24] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar3[0x25] = *(undefined4 *)(unaff_ESI + 0x94);
  puVar3[0x26] = *(undefined4 *)(unaff_ESI + 0x98);
  puVar3[0x27] = *(undefined4 *)(unaff_ESI + 0x9c);
  puVar3[0x28] = *(undefined4 *)(unaff_ESI + 0xa0);
  puVar3[0x29] = *(undefined4 *)(unaff_ESI + 0xa4);
  return puVar3;
}

