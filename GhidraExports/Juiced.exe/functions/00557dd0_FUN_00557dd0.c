// FUN_00557dd0 at 00557dd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00557dd0(char *param_1)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  int iVar12;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  int *piVar13;
  bool bVar14;
  undefined4 *puVar15;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  undefined4 *puStack_98;
  uint uStack_94;
  undefined4 *puStack_90;
  int iStack_8c;
  undefined4 *puStack_88;
  int iStack_84;
  undefined4 *puStack_80;
  int iStack_7c;
  undefined4 *puStack_78;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  undefined4 *puStack_6c;
  undefined4 *puStack_68;
  undefined4 *puStack_64;
  undefined4 *puVar16;
  undefined1 *puVar17;
  int iStack_24;
  int local_20 [2];
  int iStack_18;
  uint local_10;
  undefined4 *puStack_4;
  
  FUN_00557920();
  unaff_ESI[0x13] = 0;
  unaff_ESI[0x14] = 0;
  unaff_ESI[0x16] = 0;
  *unaff_ESI = &PTR_FUN_006f923c;
  pcVar1 = param_1 + 1;
  pcVar5 = param_1;
  do {
    cVar3 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar3 != '\0');
  puVar6 = (undefined4 *)FUN_0059b110();
  bVar14 = DAT_0075e73c != 0;
  if (bVar14) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  local_10 = (uint)bVar14;
  iVar7 = (**(code **)(*(int *)*puVar6 + 4))();
  if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (iStack_18 != 0) {
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (unaff_EBX != 0) {
    FUN_00401420();
  }
  iVar12 = iVar7 - (int)param_1;
  do {
    cVar3 = *param_1;
    param_1[iVar12] = cVar3;
    param_1 = param_1 + 1;
  } while (cVar3 != '\0');
  puVar6 = (undefined4 *)(iVar7 + -1);
  do {
    puVar16 = puVar6;
    puVar6 = (undefined4 *)((int)puVar16 + 1);
  } while (*(char *)((int)puVar16 + 1) != '\0');
  *(undefined4 *)((int)puVar16 + 1) = 0x6d38642e;
  *(undefined1 *)((int)puVar16 + 5) = 0;
  puVar17 = &stack0xffffffd4;
  iVar7 = (**(code **)*puStack_4)();
  if (iVar7 == 0) {
    FUN_0059ade0();
    EnterCriticalSection(DAT_0079d2b0);
    *(byte *)((int)unaff_ESI + 7) = *(byte *)((int)unaff_ESI + 7) | 0x40;
    LeaveCriticalSection(DAT_0079d2b0);
    return;
  }
  FUN_0059ade0();
  piVar13 = local_20;
  (*(code *)**(undefined4 **)(pcVar5 + (5 - (int)pcVar1)))();
  puStack_64 = *(undefined4 **)(unaff_ESI[2] + 0x204);
  puStack_68 = (undefined4 *)0x557f27;
  FUN_0051cf50();
  piVar9 = unaff_ESI + 0x15;
  (*(code *)*puRam00000000)();
  iVar7 = *piVar9;
  puVar6 = (undefined4 *)FUN_0059af90();
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar16 = (undefined4 *)&DAT_00000008;
  puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 4))();
  if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (puVar17 != (undefined1 *)0x0) {
    puStack_64 = (undefined4 *)0x557f9e;
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puStack_68 = (undefined4 *)0x74;
    puStack_70 = (undefined4 *)0x557fb0;
    puStack_6c = puVar6;
    puStack_64 = (undefined4 *)iVar7;
    FUN_00418260();
  }
  unaff_ESI[0x14] = puVar6;
  for (uVar11 = (uint)(*piVar9 * 0x74) >> 2; uVar11 != 0; uVar11 = uVar11 - 1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar6 = 0;
    puVar6 = (undefined4 *)((int)puVar6 + 1);
  }
  if (*(int *)(unaff_ESI[2] + 8) != 0) {
    piVar13 = *(int **)(unaff_ESI[2] + 8);
    piVar2 = (int *)(*(int *)(piVar13[1] + 4) + 8 + (int)piVar13);
    *piVar2 = *piVar2 + 1;
  }
  uVar11 = 0;
  if (*piVar9 != 0) {
    iVar7 = 0;
    do {
      puVar6 = (undefined4 *)0x20;
      puStack_64 = (undefined4 *)(unaff_ESI[0x14] + iVar7);
      puStack_68 = (undefined4 *)0x558027;
      (*(code *)*_DAT_00000004)();
      puStack_68 = (undefined4 *)&DAT_00000004;
      puStack_6c = (undefined4 *)(unaff_ESI[0x14] + 0x20 + iVar7);
      puStack_70 = (undefined4 *)0x558039;
      (**(code **)*puVar16)();
      puStack_70 = (undefined4 *)&DAT_00000004;
      puStack_74 = (undefined4 *)(unaff_ESI[0x14] + 0x24 + iVar7);
      puStack_78 = (undefined4 *)0x55804b;
      (**(code **)*puVar6)();
      puStack_78 = (undefined4 *)&DAT_00000004;
      iStack_7c = unaff_ESI[0x14] + 0x28 + iVar7;
      puStack_80 = (undefined4 *)0x55805d;
      (**(code **)*puStack_68)();
      puStack_80 = (undefined4 *)&DAT_00000014;
      iStack_84 = unaff_ESI[0x14] + 0x2c + iVar7;
      puStack_88 = (undefined4 *)0x55806f;
      (**(code **)*puStack_70)();
      puStack_88 = (undefined4 *)0xc;
      iStack_8c = unaff_ESI[0x14] + 0x40 + iVar7;
      puStack_90 = (undefined4 *)0x558081;
      (**(code **)*puStack_78)();
      puStack_90 = (undefined4 *)0xc;
      uStack_94 = unaff_ESI[0x14] + 0x4c + iVar7;
      puStack_98 = (undefined4 *)0x558093;
      (**(code **)*puStack_80)();
      puStack_98 = (undefined4 *)&DAT_00000004;
      iStack_9c = unaff_ESI[0x14] + 0x58 + iVar7;
      iStack_a0 = 0x5580a5;
      (**(code **)*puStack_88)();
      iStack_a0 = 4;
      iStack_a4 = unaff_ESI[0x14] + 0x5c + iVar7;
      iStack_a8 = 0x5580b7;
      (**(code **)*puStack_90)();
      iStack_a8 = 4;
      puVar6 = (undefined4 *)(unaff_ESI[0x14] + 0x60 + iVar7);
      (**(code **)*puStack_98)();
      if ((*(byte *)(unaff_ESI[0x14] + 0x60 + iVar7) & 4) != 0) {
        unaff_ESI[0x16] = 1;
      }
      iVar8 = (**(code **)(*piVar13 + 0x18))(unaff_ESI[0x14] + iVar7);
      iVar12 = iStack_a0;
      if (iVar8 == 0) {
        puVar6 = (undefined4 *)(*(int *)(*(int *)(iStack_a8 + 4) + 4) + 4 + iStack_a8);
        puVar6[1] = puVar6[1] + -1;
        uVar4 = puVar6[1];
        if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
          if ((int)uVar4 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        iVar7 = *(int *)(piVar13[1] + 4);
        piVar9 = (int *)(iVar7 + 8 + (int)piVar13);
        *piVar9 = *piVar9 + -1;
        uVar4 = *(uint *)(iVar7 + 8 + (int)piVar13);
        puVar6 = (undefined4 *)(iVar7 + 4 + (int)piVar13);
        if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
          if ((int)uVar4 < 0) {
            (**(code **)*puVar6)(0);
          }
          else {
            (**(code **)*puVar6)(1);
          }
        }
        *(undefined4 *)(unaff_ESI[0x14] + uVar11 * 0x74) = 0;
        EnterCriticalSection(DAT_0079d2b0);
        *(byte *)((int)unaff_ESI + 7) = *(byte *)((int)unaff_ESI + 7) | 0x40;
        LeaveCriticalSection(DAT_0079d2b0);
        return;
      }
      piVar9 = (int *)FUN_00525210();
      iVar12 = (**(code **)(*piVar9 + 4))(*(undefined4 *)(iVar12 + 8));
      unaff_ESI[3] = unaff_ESI[3] | *(uint *)(iVar12 + 0x20);
      *(int *)(unaff_ESI[0x14] + iVar7) = iStack_a4;
      (**(code **)*puVar6)(&iStack_9c);
      puVar10 = (undefined4 *)FUN_0059b110(&iStack_a8);
      iVar12 = iStack_a4 * 8;
      bVar14 = DAT_0075e73c != 0;
      if (bVar14) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      uStack_94 = (uint)bVar14;
      puVar15 = (undefined4 *)&DAT_00000008;
      iVar12 = (**(code **)(*(int *)*puVar10 + 4))(iVar12);
      if (iVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (iStack_9c != 0) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (&stack0x00000000 != (undefined1 *)0x98) {
        FUN_00401420();
      }
      puVar6 = (undefined4 *)((int)puVar6 * 8);
      (*(code *)*_DAT_00000004)(iVar12);
      FUN_00515280(unaff_ESI[0x14] + 0x70 + iVar7);
      FUN_0059ade0();
      (**(code **)*puVar15)(unaff_ESI[0x14] + 100 + iVar7,4);
      (**(code **)*puVar6)(unaff_ESI[0x14] + 0x68 + iVar7,4);
      puStack_64 = (undefined4 *)(unaff_ESI[0x14] + iVar7 + 0x6c);
      puStack_68 = (undefined4 *)0x1;
      puStack_6c = (undefined4 *)0x0;
      puStack_70 = (undefined4 *)((-(uint)(iStack_24 != 0) & 0xfffffff8) + 8);
      puStack_74 = *(undefined4 **)(unaff_ESI[2] + 0x204);
      puStack_78 = (undefined4 *)0x55822a;
      FUN_0051cea0();
      uVar11 = uVar11 + 1;
      iVar7 = iVar7 + 0x74;
    } while (uVar11 < (uint)unaff_ESI[0x15]);
  }
  puVar6 = (undefined4 *)&DAT_00000014;
  puStack_64 = unaff_ESI + 6;
  puStack_68 = (undefined4 *)0x558253;
  (*(code *)*_DAT_00000004)();
  puStack_68 = (undefined4 *)0xc;
  puStack_6c = unaff_ESI + 0xb;
  puStack_70 = (undefined4 *)0x558261;
  (**(code **)*puVar16)();
  puStack_70 = (undefined4 *)0xc;
  puStack_74 = unaff_ESI + 0xf;
  puStack_78 = (undefined4 *)0x55826f;
  (**(code **)*puVar6)();
  puVar6 = (undefined4 *)(*(int *)(piVar13[1] + 4) + 4 + (int)piVar13);
  puVar6[1] = puVar6[1] + -1;
  uVar11 = puVar6[1];
  if (((uVar11 & 0xfffffff) == 0) || ((uVar11 & 0x40000000) != 0)) {
    if ((int)uVar11 < 0) {
      puStack_78 = (undefined4 *)0x0;
      iStack_7c = 0x5582a2;
      (**(code **)*puVar6)();
    }
    else {
      puStack_78 = (undefined4 *)0x1;
      iStack_7c = 0x558353;
      (**(code **)*puVar6)();
    }
  }
  iVar7 = *(int *)(*(int *)((int)puStack_68 + 4) + 4);
  piVar9 = (int *)(iVar7 + 8 + (int)puStack_68);
  *piVar9 = *piVar9 + -1;
  puVar6 = (undefined4 *)(iVar7 + 4 + (int)puStack_68);
  uVar11 = puVar6[1];
  if (((uVar11 & 0xfffffff) == 0) || ((uVar11 & 0x40000000) != 0)) {
    if ((int)uVar11 < 0) {
      puStack_78 = (undefined4 *)0x0;
      iStack_7c = 0x558380;
      (**(code **)*puVar6)();
    }
    else {
      puStack_78 = (undefined4 *)0x1;
      iStack_7c = 0x558388;
      (**(code **)*puVar6)();
    }
  }
  puStack_78 = (undefined4 *)0x558396;
  FUN_0051cba0();
  return;
}

