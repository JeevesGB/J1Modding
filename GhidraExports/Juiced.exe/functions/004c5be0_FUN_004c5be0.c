// FUN_004c5be0 at 004c5be0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004c5be0(int param_1,int param_2)

{
  void *pvVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined2 *puVar5;
  void *pvVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  size_t sVar11;
  undefined2 *puVar12;
  undefined2 *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  
  iVar10 = 0;
  iVar8 = -1;
  bVar2 = false;
  piVar9 = (int *)(param_1 + 0xc);
  do {
    FUN_0059c000(&DAT_006f43a4,(int)*(char *)(param_1 + 0x1c + iVar10));
    iVar3 = *piVar9;
    FUN_0049a580();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    iVar10 = iVar10 + 1;
    piVar9 = piVar9 + 1;
  } while (iVar10 < 4);
  iVar10 = 0;
  puVar7 = &DAT_00717f80;
  do {
    iVar3 = 0;
    while ((int)*(char *)(param_1 + 0x1c + iVar3) + 0x5aU == (uint)(byte)puVar7[iVar3]) {
      iVar3 = iVar3 + 1;
      if (3 < iVar3) {
        bVar2 = true;
        iVar8 = iVar10;
        goto LAB_004c5c9a;
      }
    }
    puVar7 = puVar7 + 4;
    iVar10 = iVar10 + 1;
  } while ((int)puVar7 < 0x717fa0);
LAB_004c5c9a:
  if (*(int *)(param_2 + 0x88) != 5) {
    return;
  }
  FUN_005a86c0("CLICK",0x3f800000);
  pvVar1 = DAT_007648c4;
  pvVar6 = DAT_007648c0;
  if (bVar2) {
    FUN_005a86c0("WARNING",0x3f800000);
    FUN_004a6d90(iVar8);
    uVar19 = 0;
    uVar18 = 0;
    uVar17 = 0;
    uVar16 = 0;
    uVar15 = 0;
    iVar10 = (&DAT_007602e8)[iVar8 * 4];
    uVar14 = 0;
    if (iVar10 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (iVar10 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    pvVar6 = (void *)(&DAT_007602e4)[iVar8 * 4];
    pvVar1 = (void *)(&DAT_007602e0)[iVar8 * 4];
    sVar11 = (int)pvVar6 - (int)pvVar1;
    uVar4 = ((int)sVar11 >> 1) + 1;
    if ((uVar4 < 0x80000000) && (uVar4 != 0)) {
      puVar5 = (undefined2 *)FUN_004eea60(uVar4 * 2);
      puVar13 = puVar5 + uVar4;
      puVar12 = puVar5;
      if (pvVar6 != pvVar1) {
        pvVar6 = _memmove(puVar5,pvVar1,sVar11);
        puVar5 = (undefined2 *)((int)pvVar6 + sVar11);
      }
      *puVar5 = 0;
      FUN_005a7f40(1,puVar12,puVar5,iVar10,puVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19);
      *(undefined4 *)(param_1 + 0x20) = 1;
      return;
    }
  }
  else {
    uVar19 = 0;
    uVar18 = 0;
    uVar17 = 0;
    uVar16 = 0;
    uVar15 = 0;
    uVar14 = 0;
    if (DAT_007648c8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (DAT_007648c8 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    uVar4 = ((int)DAT_007648c4 - (int)DAT_007648c0 >> 1) + 1;
    iVar10 = DAT_007648c8;
    if ((uVar4 < 0x80000000) && (uVar4 != 0)) {
      iVar8 = DAT_007648c8;
      puVar5 = (undefined2 *)FUN_004eea60(uVar4 * 2,0,0,DAT_007648c8,0,0,0,0,0,0,0);
      puVar13 = puVar5 + uVar4;
      puVar12 = puVar5;
      if (pvVar1 != pvVar6) {
        sVar11 = (int)pvVar1 - (int)pvVar6;
        pvVar6 = _memmove(puVar5,pvVar6,sVar11);
        puVar5 = (undefined2 *)((int)pvVar6 + sVar11);
      }
      *puVar5 = 0;
      FUN_005a7f40(1,puVar12,puVar5,iVar8,puVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar19);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  thunk_FUN_0040aef3(0,0,iVar10,0,0,0,0,0,0,0);
}

