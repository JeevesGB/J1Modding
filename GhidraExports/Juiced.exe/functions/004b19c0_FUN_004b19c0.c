// FUN_004b19c0 at 004b19c0

void FUN_004b19c0(void)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int in_EAX;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  int iVar11;
  
  piVar3 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  thunk_FUN_0105ec00(in_EAX);
  iVar4 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 8 + *(int *)(in_EAX + 8) * 4);
  if (*(int *)(in_EAX + 4) == 0) {
    thunk_FUN_01069680();
    iVar7 = DAT_00727c20;
    *(undefined4 *)(iVar4 + 0x2d0) = 0;
    *(undefined4 *)(*(int *)(iVar7 + 4) + 0x4e0) = 0;
  }
  else if ((uint)(piVar3[1] - *piVar3 >> 2) < 0x37) {
    puVar6 = (undefined4 *)FUN_0059af90();
    bVar10 = DAT_0075e73c != 0;
    if (bVar10) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    iVar7 = (**(code **)(*(int *)*puVar6 + 4))(0xbc,8);
    if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar10) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar7 == 0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)thunk_FUN_0106bc20();
    }
    puVar5 = (undefined4 *)piVar3[1];
    if (puVar5 == (undefined4 *)piVar3[3]) {
      FUN_00596120(puVar5,&stack0xfffffff4,1,1);
    }
    else {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = puVar6;
      }
      piVar3[1] = piVar3[1] + 4;
    }
    if (puVar6[0x2d] == 0) {
      FUN_00555b50(puVar6 + 0x2d);
    }
    piVar3 = (int *)(iVar4 + 0x2d0);
    *piVar3 = *piVar3 + 1;
    iVar4 = SUB_0075dc74;
    iVar7 = 0;
    iVar11 = 0x48;
    do {
      pcVar1 = (char *)(*(int *)(*(int *)(iVar4 + 0x80) + 4) + (*(int *)*puVar6 * 5 + 0x28) * 2 +
                       iVar7);
      cVar2 = *(char *)((int)puVar6 + iVar7 + 0xe);
      if (-1 < cVar2) {
        piVar3 = (int *)(*(int *)(iVar4 + 0x58) + -0x48 + iVar11);
        piVar8 = (int *)*piVar3;
        if ((int)cVar2 < piVar3[1] - (int)piVar8 >> 2) {
          iVar9 = piVar8[cVar2];
        }
        else {
          iVar9 = *piVar8;
        }
        if (*pcVar1 < *(char *)(iVar9 + 0x2b)) {
          *pcVar1 = *(char *)(iVar9 + 0x2b);
        }
      }
      pcVar1 = (char *)(*(int *)(*(int *)(iVar4 + 0x80) + 4) + *(int *)*puVar6 * 10 + 0x51 + iVar7);
      cVar2 = *(char *)((int)puVar6 + iVar7 + 0xf);
      if (-1 < cVar2) {
        piVar3 = (int *)(*(int *)(iVar4 + 0x58) + -0x30 + iVar11);
        piVar8 = (int *)*piVar3;
        if ((int)cVar2 < piVar3[1] - (int)piVar8 >> 2) {
          iVar9 = piVar8[cVar2];
        }
        else {
          iVar9 = *piVar8;
        }
        if (*pcVar1 < *(char *)(iVar9 + 0x2b)) {
          *pcVar1 = *(char *)(iVar9 + 0x2b);
        }
      }
      pcVar1 = (char *)(*(int *)(*(int *)(iVar4 + 0x80) + 4) + *(int *)*puVar6 * 10 + 0x52 + iVar7);
      cVar2 = *(char *)((int)puVar6 + iVar7 + 0x10);
      if (-1 < cVar2) {
        piVar3 = (int *)(*(int *)(iVar4 + 0x58) + -0x18 + iVar11);
        piVar8 = (int *)*piVar3;
        if ((int)cVar2 < piVar3[1] - (int)piVar8 >> 2) {
          iVar9 = piVar8[cVar2];
        }
        else {
          iVar9 = *piVar8;
        }
        if (*pcVar1 < *(char *)(iVar9 + 0x2b)) {
          *pcVar1 = *(char *)(iVar9 + 0x2b);
        }
      }
      pcVar1 = (char *)(*(int *)(*(int *)(iVar4 + 0x80) + 4) + *(int *)*puVar6 * 10 + 0x53 + iVar7);
      cVar2 = *(char *)((int)puVar6 + iVar7 + 0x11);
      if (-1 < cVar2) {
        piVar8 = (int *)(*(int *)(iVar4 + 0x58) + iVar11);
        piVar3 = (int *)*piVar8;
        if ((int)cVar2 < piVar8[1] - (int)piVar3 >> 2) {
          iVar9 = piVar3[cVar2];
        }
        else {
          iVar9 = *piVar3;
        }
        if (*pcVar1 < *(char *)(iVar9 + 0x2b)) {
          *pcVar1 = *(char *)(iVar9 + 0x2b);
        }
      }
      pcVar1 = (char *)(*(int *)(*(int *)(iVar4 + 0x80) + 4) + *(int *)*puVar6 * 10 + 0x54 + iVar7);
      cVar2 = *(char *)((int)puVar6 + iVar7 + 0x12);
      if (-1 < cVar2) {
        piVar3 = (int *)(*(int *)(iVar4 + 0x58) + 0x18 + iVar11);
        piVar8 = (int *)*piVar3;
        if ((int)cVar2 < piVar3[1] - (int)piVar8 >> 2) {
          iVar9 = piVar8[cVar2];
        }
        else {
          iVar9 = *piVar8;
        }
        if (*pcVar1 < *(char *)(iVar9 + 0x2b)) {
          *pcVar1 = *(char *)(iVar9 + 0x2b);
        }
      }
      iVar11 = iVar11 + 0x78;
      iVar7 = iVar7 + 5;
    } while (iVar11 < 0x138);
    iVar7 = 0;
    do {
      cVar2 = *(char *)((int)puVar6 + iVar7 + 4);
      if ((-1 < cVar2) &&
         (iVar11 = *(int *)(*(int *)(iVar4 + 0x80) + 4) + (*(int *)*puVar6 * 5 + 0x131) * 2,
         *(char *)(iVar11 + iVar7) < cVar2)) {
        if (iVar7 == 3) {
          *(undefined1 *)(iVar11 + 3) = 100;
        }
        else {
          *(char *)(iVar11 + iVar7) = cVar2;
        }
      }
      cVar2 = *(char *)((int)puVar6 + iVar7 + 5);
      if ((-1 < cVar2) &&
         (iVar11 = *(int *)(*(int *)(iVar4 + 0x80) + 4) + *(int *)*puVar6 * 10,
         pcVar1 = (char *)(iVar11 + 0x263 + iVar7), *(char *)(iVar11 + 0x263 + iVar7) < cVar2)) {
        if (iVar7 == 2) {
          *pcVar1 = 'd';
        }
        else {
          *pcVar1 = cVar2;
        }
      }
      cVar2 = *(char *)((int)puVar6 + iVar7 + 6);
      if ((-1 < cVar2) &&
         (iVar11 = *(int *)(*(int *)(iVar4 + 0x80) + 4) + *(int *)*puVar6 * 10,
         pcVar1 = (char *)(iVar11 + 0x264 + iVar7), *(char *)(iVar11 + 0x264 + iVar7) < cVar2)) {
        if (iVar7 == 1) {
          *pcVar1 = 'd';
        }
        else {
          *pcVar1 = cVar2;
        }
      }
      cVar2 = *(char *)((int)puVar6 + iVar7 + 7);
      if ((-1 < cVar2) &&
         (iVar11 = *(int *)(*(int *)(iVar4 + 0x80) + 4) + *(int *)*puVar6 * 10,
         pcVar1 = (char *)(iVar11 + 0x265 + iVar7), *(char *)(iVar11 + 0x265 + iVar7) < cVar2)) {
        if (iVar7 == 0) {
          *pcVar1 = 'd';
        }
        else {
          *pcVar1 = cVar2;
        }
      }
      cVar2 = *(char *)((int)puVar6 + iVar7 + 8);
      if ((-1 < cVar2) &&
         (iVar11 = *(int *)(*(int *)(iVar4 + 0x80) + 4) + *(int *)*puVar6 * 10,
         pcVar1 = (char *)(iVar11 + 0x266 + iVar7), *(char *)(iVar11 + 0x266 + iVar7) < cVar2)) {
        if (iVar7 == -1) {
          *pcVar1 = 'd';
        }
        else {
          *pcVar1 = cVar2;
        }
      }
      iVar7 = iVar7 + 5;
    } while (iVar7 < 10);
    return;
  }
  return;
}

