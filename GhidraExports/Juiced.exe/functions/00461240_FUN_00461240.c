// FUN_00461240 at 00461240

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00461240(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  float unaff_EBP;
  undefined **ppuVar10;
  undefined **ppuVar11;
  undefined **ppuVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  bool bVar16;
  float10 fVar17;
  float10 fVar18;
  undefined4 uVar19;
  float fStack_58;
  int *local_54;
  float local_50;
  int *piStack_4c;
  undefined1 auStack_48 [4];
  char acStack_44 [4];
  undefined1 auStack_40 [60];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a21c0();
  piVar5 = local_54;
  (**(code **)(*local_54 + 8))();
  FUN_005a21c0();
  (**(code **)(*piStack_4c + 8))();
  iVar7 = SUB_0075dc74;
  if (**(int **)(SUB_0075dc74 + 0x6c) == 4) {
    (**(code **)(**(int **)(SUB_0075dc74 + 0x9c) + 0x3c))();
  }
  iVar6 = FUN_005b8e40(*(undefined4 *)(SUB_0075dc74 + 0xc),"audio",&DAT_006f1350,0x15e);
  if (iVar6 != 0) {
    puVar13 = *(undefined4 **)(iVar7 + 0x50);
    if (puVar13 != (undefined4 *)0x0) {
      puVar13[1] = puVar13[1] + -1;
      uVar9 = puVar13[1];
      if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
        if ((int)uVar9 < 0) {
          (**(code **)*puVar13)(0);
        }
        else {
          (**(code **)*puVar13)(1);
        }
      }
    }
    iVar3 = SUB_0075dc74;
    fStack_58 = _DAT_007106a0;
    *(int *)(iVar7 + 0x50) = iVar6;
    fStack_58 = fStack_58 * *(float *)(*(int *)(iVar3 + 100) + 0x58);
    *(undefined4 *)(iVar6 + 0x10) = 0x41a00000;
    *(undefined4 *)(iVar6 + 0x14) = 0x42480000;
    *(float *)(iVar6 + 0xc) = fStack_58;
    *(float *)(iVar6 + 8) = fStack_58;
    (**(code **)(**(int **)(iVar6 + 0x20) + 0x10))(fStack_58);
    if (*(int **)(iVar6 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar6 + 0x1c) + 0x20))(0);
      uVar19 = 0;
      uVar8 = DAT_00716910;
      (**(code **)(**(int **)(iVar6 + 0x1c) + 0x34))();
      (**(code **)(**(int **)(iVar6 + 0x1c) + 0x34))(1,DAT_00716914,uVar19,uVar8);
      (**(code **)(**(int **)(iVar6 + 0x1c) + 0x34))(2,DAT_00716918);
    }
    if (((DAT_0075df6c == 0) && (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 4)) &&
       (iVar7 = FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc),"audio",&fStack_58,0), iVar7 != 0))
    {
      FUN_004f96d0(fStack_58,"cruise",&fStack_58,0);
      if (fStack_58 != 0.0) {
        FUN_005b9010(iVar6,fStack_58,"cruise",1);
        FUN_00401580();
      }
      FUN_00401580();
    }
  }
  *(int *)(*(int *)(SUB_0075dc74 + 0x20) + 0x80) = iVar6;
  fVar17 = (float10)(**(code **)(*piVar5 + 4))();
  auStack_48 = (undefined1  [4])(float)fVar17;
  iVar7 = 0;
  do {
    cVar2 = "effectsdefs_"[iVar7];
    acStack_44[iVar7] = cVar2;
    iVar7 = iVar7 + 1;
  } while (cVar2 != '\0');
  puVar13 = (undefined4 *)(auStack_48 + 3);
  do {
    pcVar14 = (char *)((int)puVar13 + 1);
    puVar13 = (undefined4 *)((int)puVar13 + 1);
  } while (*pcVar14 != '\0');
  *puVar13 = &DAT_006d6f63;
  puVar13 = (undefined4 *)(auStack_48 + 3);
  do {
    puVar15 = puVar13;
    puVar13 = (undefined4 *)((int)puVar15 + 1);
  } while (*(char *)((int)puVar15 + 1) != '\0');
  *(undefined4 *)((int)puVar15 + 1) = 0x7478742e;
  *(undefined1 *)((int)puVar15 + 5) = 0;
  iVar7 = *(int *)(SUB_0075dc74 + 0x20);
  *(undefined4 *)(iVar7 + 0xcc) = 0x3f800000;
  FUN_00503350(iVar7,acStack_44);
  iVar7 = 0;
  do {
    cVar2 = "effectsdefs_"[iVar7];
    acStack_44[iVar7] = cVar2;
    iVar7 = iVar7 + 1;
  } while (cVar2 != '\0');
  ppuVar10 = &PTR_DAT_006f1338;
  ppuVar11 = ppuVar10;
  if (((*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x70) == 2) &&
      (ppuVar10 = (undefined **)&DAT_006f1334, ppuVar11 = ppuVar10,
      *(int *)(SUB_0075dc74 + 0x50) != 0)) &&
     (iVar7 = FUN_004f96d0(*(undefined4 *)(SUB_0075dc74 + 0xc),"audio",&fStack_58,0), iVar7 != 0)) {
    FUN_004f96d0(fStack_58,&DAT_006f1334,&fStack_58,0);
    if (fStack_58 != 0.0) {
      FUN_005b9010(iVar6,fStack_58,&DAT_006f1334,1);
      FUN_00401580();
    }
    FUN_00401580();
  }
  do {
    cVar2 = *(char *)ppuVar10;
    ppuVar10 = (undefined **)((int)ppuVar10 + 1);
  } while (cVar2 != '\0');
  pcVar14 = auStack_48 + 3;
  do {
    pcVar1 = pcVar14 + 1;
    pcVar14 = pcVar14 + 1;
  } while (*pcVar1 != '\0');
  ppuVar12 = ppuVar11;
  for (uVar9 = (uint)((int)ppuVar10 - (int)ppuVar11) >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
    *(undefined **)pcVar14 = *ppuVar12;
    ppuVar12 = ppuVar12 + 1;
    pcVar14 = pcVar14 + 4;
  }
  for (uVar9 = (int)ppuVar10 - (int)ppuVar11 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pcVar14 = *(char *)ppuVar12;
    ppuVar12 = (undefined **)((int)ppuVar12 + 1);
    pcVar14 = pcVar14 + 1;
  }
  puVar13 = (undefined4 *)(auStack_48 + 3);
  do {
    puVar15 = puVar13;
    puVar13 = (undefined4 *)((int)puVar15 + 1);
  } while (*(char *)((int)puVar15 + 1) != '\0');
  *(undefined4 *)((int)puVar15 + 1) = 0x7478742e;
  *(undefined1 *)((int)puVar15 + 5) = 0;
  FUN_00503350(*(undefined4 *)(SUB_0075dc74 + 0x20),acStack_44);
  piVar5 = local_54;
  fVar17 = (float10)(**(code **)(*local_54 + 4))();
  iVar7 = DAT_007666c0;
  fStack_58 = (float)fVar17;
  if (DAT_007666c0 != 0) {
    FUN_0059af90();
    uVar8 = FUN_0059af90();
    FUN_0040da40(iVar7 + 0x10,uVar8);
    uVar8 = FUN_0059af90();
    FUN_0059b310(uVar8);
  }
  puVar13 = (undefined4 *)FUN_0059af90();
  bVar16 = DAT_0075e73c != 0;
  if (bVar16) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar7 = (**(code **)(*(int *)*puVar13 + 4))(0x88,8);
  if (iVar7 != 0) {
    if (bVar16) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (iVar7 == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_00424250();
    }
    fVar4 = fStack_58;
    *(undefined4 *)((int)fStack_58 + 0x10) = uVar8;
    fVar17 = (float10)(**(code **)(*piVar5 + 4))();
    fStack_58 = (float)fVar17;
    puVar13 = *(undefined4 **)((int)fVar4 + 0x10);
    if ((*(byte *)((int)puVar13 + 7) & 0x40) == 0) {
      FUN_004b0270();
      (**(code **)(*piVar5 + 4))();
      puVar13 = (undefined4 *)FUN_0059af90();
      bVar16 = DAT_0075e73c != 0;
      if (bVar16) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar7 = (**(code **)(*(int *)*puVar13 + 4))(0x60);
      if (iVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar16) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar7 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = FUN_00456440(iVar7,*(undefined4 *)((int)fVar4 + 0x10));
      }
      *(int *)((int)fVar4 + 0x14) = iVar7;
      if ((*(byte *)(iVar7 + 7) & 0x40) == 0) {
        fVar17 = (float10)(**(code **)(*piVar5 + 4))();
        if (DAT_007666c0 != 0) {
          FUN_0059b2e0();
        }
        fVar18 = (float10)(**(code **)(*local_54 + 4))();
        FUN_0059ad40("TRACK LOAD TIME : %.2f secs\n",(double)fVar18);
        FUN_0059ad40("  SoundMgr      : %.2f secs\n",(double)local_50);
        FUN_0059ad40("  EffectsDefs   : %.2f secs\n",(double)unaff_EBP);
        FUN_0059ad40("  RaceTrack     : %.2f secs\n",(double)fStack_58);
        FUN_0059ad40("  InGameUI      : %.2f secs\n",(double)(float)fVar17);
        piVar5[1] = piVar5[1] + -1;
        uVar9 = piVar5[1];
        if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
          if ((int)uVar9 < 0) {
            (**(code **)*piVar5)();
          }
          else {
            (**(code **)*piVar5)();
          }
        }
        local_54[1] = local_54[1] + -1;
        uVar9 = local_54[1];
        if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
          if ((int)uVar9 < 0) {
            (**(code **)*local_54)();
            return;
          }
          (**(code **)*local_54)();
        }
      }
      else {
        puVar13 = *(undefined4 **)((int)fVar4 + 0x10);
        puVar13[1] = puVar13[1] + -1;
        uVar9 = puVar13[1];
        if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
          if (-1 < (int)uVar9) {
            (**(code **)*puVar13)();
            return;
          }
          (**(code **)*puVar13)();
          return;
        }
      }
    }
    else {
      puVar13[1] = puVar13[1] + -1;
      uVar9 = puVar13[1];
      if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
        if (-1 < (int)uVar9) {
          (**(code **)*puVar13)();
          return;
        }
        (**(code **)*puVar13)();
        return;
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

