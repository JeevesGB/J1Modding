// FUN_0048c2b0 at 0048c2b0

/* WARNING: Removing unreachable block (ram,0x0048c472) */
/* WARNING: Removing unreachable block (ram,0x0048c42e) */
/* WARNING: Removing unreachable block (ram,0x0048c3ea) */
/* WARNING: Removing unreachable block (ram,0x0048c3c8) */
/* WARNING: Removing unreachable block (ram,0x0048c40c) */
/* WARNING: Removing unreachable block (ram,0x0048c450) */
/* WARNING: Removing unreachable block (ram,0x0048c494) */

void FUN_0048c2b0(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EDI;
  bool bVar8;
  char *pcVar9;
  int *piVar10;
  undefined1 local_8 [8];
  
  iVar3 = DAT_0075e02c;
  iVar6 = DAT_007181d4;
  iVar4 = DAT_0075e02c + 1;
  if (DAT_0075e02c == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar8 = DAT_0075e02c == DAT_007181d4;
  *unaff_EDI = 0;
  unaff_EDI[1] = 0;
  unaff_EDI[2] = iVar3;
  if (bVar8) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar5 = iVar3 + 2;
  unaff_EDI[3] = 0;
  if (iVar4 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[4] = 0;
  unaff_EDI[5] = 0;
  unaff_EDI[6] = iVar4;
  if (iVar4 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar4 = iVar3 + 3;
  unaff_EDI[7] = 0;
  if (iVar5 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[8] = 0;
  unaff_EDI[9] = 0;
  unaff_EDI[10] = iVar5;
  if (iVar5 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar5 = iVar3 + 4;
  unaff_EDI[0xb] = 0;
  if (iVar4 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[0xc] = 0;
  unaff_EDI[0xd] = 0;
  unaff_EDI[0xe] = iVar4;
  if (iVar4 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar4 = iVar3 + 5;
  unaff_EDI[0xf] = 0;
  if (iVar5 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[0x10] = 0;
  unaff_EDI[0x11] = 0;
  unaff_EDI[0x12] = iVar5;
  if (iVar5 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  iVar5 = iVar3 + 6;
  unaff_EDI[0x13] = 0;
  if (iVar4 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[0x14] = 0;
  unaff_EDI[0x15] = 0;
  unaff_EDI[0x16] = iVar4;
  if (iVar4 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = iVar3 + 7;
  unaff_EDI[0x17] = 0;
  if (iVar5 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[0x18] = 0;
  unaff_EDI[0x19] = 0;
  unaff_EDI[0x1a] = iVar5;
  if (iVar5 == iVar6) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  unaff_EDI[0x1b] = 0;
  unaff_EDI[1] = *unaff_EDI;
  unaff_EDI[5] = unaff_EDI[4];
  unaff_EDI[9] = unaff_EDI[8];
  unaff_EDI[0xd] = unaff_EDI[0xc];
  unaff_EDI[0x11] = unaff_EDI[0x10];
  unaff_EDI[0x15] = unaff_EDI[0x14];
  unaff_EDI[0x19] = unaff_EDI[0x18];
  piVar10 = (int *)0x0;
  pcVar9 = "cardefs.txt";
  iVar6 = (**(code **)**(undefined4 **)(SUB_0075dc74 + 0x28))("cardefs.txt",0,local_8);
  if (iVar6 != 0) {
    puVar7 = (undefined4 *)FUN_0059af90();
    bVar8 = DAT_0075e73c != 0;
    if (bVar8) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar7 = (undefined4 *)(**(code **)(*(int *)*puVar7 + 4))(0x18,8);
    if (puVar7 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar8) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7[1] = 1;
      *puVar7 = &PTR_FUN_006f2bb4;
      puVar7[2] = unaff_EDI;
      puVar7[3] = 0;
      puVar7[4] = 0;
      puVar7[5] = 0;
    }
    iVar6 = FUN_004fbaf0(pcVar9,puVar7);
    if (iVar6 == 0) {
      puVar7[1] = puVar7[1] + -1;
      uVar2 = puVar7[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar7)(0);
        }
        else {
          (**(code **)*puVar7)(1);
        }
      }
      iVar6 = *(int *)(*(int *)(pcVar9 + 4) + 4);
      *(int *)(pcVar9 + iVar6 + 8) = *(int *)(pcVar9 + iVar6 + 8) + -1;
      pcVar9 = pcVar9 + iVar6 + 4;
      uVar2 = *(uint *)(pcVar9 + 4);
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (*(code *)**(undefined4 **)pcVar9)(0);
          return;
        }
        (*(code *)**(undefined4 **)pcVar9)(1);
        return;
      }
    }
    else {
      FUN_004fba10();
      puVar7[1] = puVar7[1] + -1;
      uVar2 = puVar7[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar7)(0);
        }
        else {
          (**(code **)*puVar7)(1);
        }
      }
      iVar6 = *(int *)(*(int *)(pcVar9 + 4) + 4);
      *(int *)(pcVar9 + iVar6 + 8) = *(int *)(pcVar9 + iVar6 + 8) + -1;
      pcVar9 = pcVar9 + iVar6 + 4;
      uVar2 = *(uint *)(pcVar9 + 4);
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (*(code *)**(undefined4 **)pcVar9)(0);
        }
        else {
          (*(code *)**(undefined4 **)pcVar9)(1);
        }
      }
      iVar6 = *(int *)(*piVar10 + 4);
      piVar1 = (int *)(iVar6 + 4 + (int)piVar10);
      *piVar1 = *piVar1 + -1;
      uVar2 = *(uint *)(iVar6 + 4 + (int)piVar10);
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (*(code *)**(undefined4 **)(iVar6 + (int)piVar10))(0);
          return;
        }
        (*(code *)**(undefined4 **)(iVar6 + (int)piVar10))(1);
      }
    }
  }
  return;
}

