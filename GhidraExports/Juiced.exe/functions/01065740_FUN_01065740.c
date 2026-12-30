// FUN_01065740 at 01065740

void FUN_01065740(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined2 **ppuVar8;
  uint local_b8;
  uint local_b4;
  int local_b0;
  undefined2 *local_ac;
  undefined2 *puStack_a8;
  int local_9c [6];
  undefined2 *local_84 [4];
  undefined2 *local_74 [8];
  undefined2 *local_54;
  undefined2 *local_50;
  undefined2 *local_44;
  undefined2 *local_40;
  undefined2 *local_34;
  undefined2 *local_30;
  undefined2 *local_24;
  undefined2 *local_20;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  ppuVar8 = local_74 + 1;
  iVar6 = 6;
  do {
    puVar3 = (undefined2 *)((int)DAT_0075e02c + 1);
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = puVar3;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    ppuVar8[-1] = (undefined2 *)0x0;
    *ppuVar8 = (undefined2 *)0x0;
    ppuVar8[1] = DAT_0075e02c;
    if (DAT_0075e02c == DAT_007181d4) {
      DAT_0075e02c = puVar3;
                    /* WARNING: Subroutine does not return */
      __break();
    }
    ppuVar8[2] = (undefined2 *)0x0;
    DAT_0075e02c = puVar3;
    puVar3 = (undefined2 *)FUN_004eea60();
    ppuVar8[-1] = puVar3;
    *ppuVar8 = puVar3;
    ppuVar8[2] = puVar3 + 8;
    ppuVar8 = ppuVar8 + 4;
    iVar6 = iVar6 + -1;
    *puVar3 = 0;
  } while (iVar6 != 0);
  FUN_004094b0();
  FUN_004094b0();
  local_9c[0] = -1000;
  if (local_74[0] != local_74[1]) {
    *local_74[0] = 0;
    local_74[1] = local_74[0];
  }
  local_9c[1] = 0xfffffc18;
  if (local_74[4] != local_74[5]) {
    *local_74[4] = 0;
    local_74[5] = local_74[4];
  }
  local_9c[2] = 0xfffffc18;
  if (local_54 != local_50) {
    *local_54 = 0;
    local_50 = local_54;
  }
  local_9c[3] = 0xfffffc18;
  if (local_44 != local_40) {
    *local_44 = 0;
    local_40 = local_44;
  }
  local_9c[4] = 0xfffffc18;
  if (local_34 != local_30) {
    *local_34 = 0;
    local_30 = local_34;
  }
  local_9c[5] = 0xfffffc18;
  if (local_24 != local_20) {
    *local_24 = 0;
    local_20 = local_24;
  }
  uVar2 = (DAT_007691b4 - DAT_007691b0) / 0x208;
  iVar6 = 0;
  local_b8 = 0;
  if (uVar2 != 0) {
    uVar4 = 0;
    local_b0 = 0;
    local_b4 = 0;
    ppuVar8 = local_74;
    iVar5 = DAT_007691b0;
    if (uVar2 == 0) goto LAB_010658c3;
    do {
      if (*(int *)(iVar5 + 0xbc + local_b0) == 0) {
LAB_010658c3:
        if (uVar4 < 0xc30) {
          puVar3 = *ppuVar8;
          if (puVar3 != ppuVar8[1]) {
            *puVar3 = 0;
            ppuVar8[1] = puVar3;
          }
          FUN_0042e410();
          FUN_0040abc0();
          FUN_004a3a30();
          FUN_0040abc0();
          uVar2 = (DAT_007691b4 - DAT_007691b0) / 0x208;
          if (local_b8 < uVar2) {
            iVar5 = DAT_007691b0 + 0xbc + local_b0;
          }
          else {
            iVar5 = 0;
          }
          uVar4 = local_b4 + 0x208;
          local_9c[iVar6] = *(int *)(iVar5 + 0x2c);
          iVar6 = iVar6 + 1;
          ppuVar8 = ppuVar8 + 4;
          iVar5 = DAT_007691b0;
          local_b4 = uVar4;
        }
      }
      local_b8 = local_b8 + 1;
      local_b0 = local_b0 + 0x208;
    } while (local_b8 < uVar2);
  }
  uVar2 = 0;
  do {
    iVar6 = local_9c[uVar2];
    if (iVar6 < local_9c[uVar2 + 1]) {
      local_9c[uVar2] = local_9c[uVar2 + 1];
      local_9c[uVar2 + 1] = iVar6;
      if (local_74 + uVar2 * 4 != (undefined2 **)(local_9c + 6)) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if (local_74 + uVar2 * 4 + 4 != local_74 + uVar2 * 4) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      if ((undefined2 **)(local_9c + 6) != local_74 + uVar2 * 4 + 4) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      uVar2 = 0xffffffff;
    }
    uVar2 = uVar2 + 1;
    if (4 < uVar2) {
      iVar6 = 0;
      piVar7 = (int *)(param_1 + 0x454);
      iVar5 = 0;
      do {
        if ((*piVar7 != 0) && (-1 < local_9c[iVar6])) {
          if (local_ac != puStack_a8) {
            *local_ac = 0;
            puStack_a8 = local_ac;
          }
          FUN_0059c000();
          FUN_0040abc0();
          FUN_00429880();
          FUN_0040abc0();
          FUN_00429880();
          *(undefined4 *)(*piVar7 + 0x58) = 0;
          iVar1 = *piVar7;
          FUN_005b2390();
          iVar1 = *(int *)(iVar1 + 0x108);
          if (iVar1 != 0) {
            *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
            *(undefined4 *)(iVar1 + 0x18) = 1;
            *(undefined4 *)(iVar1 + 0x1c) = 0;
            *(undefined4 *)(iVar1 + 0x20) = 0;
            *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
          }
        }
        iVar5 = iVar5 + 0x10;
        iVar6 = iVar6 + 1;
        piVar7 = piVar7 + 1;
      } while (iVar5 < 0x30);
      if (local_ac != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
      if (local_84[0] != (undefined2 *)0x0) {
        FUN_0059ade0();
      }
      return;
    }
  } while( true );
}

