// FUN_004a0b70 at 004a0b70

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x004a0c0d) */

undefined4 * FUN_004a0b70(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  char *pcVar8;
  undefined4 unaff_EBP;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  undefined2 *puVar13;
  char *pcVar14;
  undefined4 *puVar15;
  bool bVar16;
  char *pcStack_70;
  undefined1 *puStack_6c;
  undefined4 uStack_68;
  undefined1 auStack_54 [8];
  undefined1 local_4c [56];
  int iStack_14;
  undefined1 auStack_c [8];
  undefined4 local_4;
  
  iVar4 = DAT_007181d4;
  local_4 = DAT_0070374c;
  puVar6 = param_1 + 1;
  iVar12 = 3;
  iVar10 = DAT_0075e02c;
  do {
    iVar9 = iVar10;
    iVar10 = iVar9 + 1;
    if (iVar9 == iVar4) {
                    /* WARNING: Subroutine does not return */
      uStack_68 = 0x4a0bae;
      __break();
    }
    puVar6[-1] = 0;
    *puVar6 = 0;
    puVar6[1] = iVar9;
    if (iVar9 == iVar4) {
                    /* WARNING: Subroutine does not return */
      uStack_68 = 0x4a0bbf;
      __break();
    }
    puVar6[2] = 0;
    puVar6 = puVar6 + 4;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  DAT_0075e02c = iVar9 + 2;
  if (iVar10 == iVar4) {
                    /* WARNING: Subroutine does not return */
    uStack_68 = 0x4a0bde;
    __break();
  }
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = iVar10;
  if (iVar10 == iVar4) {
                    /* WARNING: Subroutine does not return */
    uStack_68 = 0x4a0bf9;
    __break();
  }
  param_1[0x3f] = 0;
  uStack_68 = 0;
  param_1[1] = *param_1;
  iVar4 = SUB_0075dc74;
  puStack_6c = local_4c;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0x7f7fffff;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x41568f5c;
  puVar6 = *(undefined4 **)(iVar4 + 0xc);
  pcStack_70 = "tracks";
  iVar4 = FUN_004f96d0();
  if (iVar4 != 0) {
    pcVar5 = (char *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x10);
    pcVar8 = &stack0xffffffa8;
    do {
      cVar2 = *pcVar5;
      *pcVar8 = cVar2;
      pcVar5 = pcVar5 + 1;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    puVar13 = (undefined2 *)&stack0xffffffa7;
    do {
      pcVar8 = (char *)((int)puVar13 + 1);
      puVar13 = (undefined2 *)((int)puVar13 + 1);
    } while (*pcVar8 != '\0');
    *puVar13 = 0x5f;
    pcVar5 = (char *)(*(int *)(SUB_0075dc74 + 0x6c) + 0x30);
    pcVar8 = pcVar5;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    pcVar14 = &stack0xffffffa7;
    do {
      pcVar11 = pcVar14 + 1;
      pcVar14 = pcVar14 + 1;
    } while (*pcVar11 != '\0');
    pcVar11 = pcVar5;
    for (uVar7 = (uint)((int)pcVar8 - (int)pcVar5) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pcVar14 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar14 = pcVar14 + 4;
    }
    for (uVar7 = (int)pcVar8 - (int)pcVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pcVar14 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar14 = pcVar14 + 1;
    }
    puVar3 = (undefined4 *)&stack0xffffffa7;
    do {
      puVar15 = puVar3;
      puVar3 = (undefined4 *)((int)puVar15 + 1);
    } while (*(char *)((int)puVar15 + 1) != '\0');
    *(undefined4 *)((int)puVar15 + 1) = 0x6c70732e;
    *(undefined1 *)((int)puVar15 + 5) = 0;
    FUN_004f96d0(unaff_EBP,*(int *)(SUB_0075dc74 + 0x6c) + 0x10,&stack0xffffff9c,0);
    iVar4 = (**(code **)*puVar6)(&uStack_68,0,&pcStack_70);
    if (iVar4 != 0) {
      iVar4 = *(int *)(puVar6[1] + 4);
      piVar1 = (int *)(iVar4 + 8 + (int)puVar6);
      *piVar1 = *piVar1 + -1;
      uVar7 = *(uint *)(iVar4 + 8 + (int)puVar6);
      puVar6 = (undefined4 *)(iVar4 + 4 + (int)puVar6);
      if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
        if ((int)uVar7 < 0) {
          (**(code **)*puVar6)(0);
        }
        else {
          (**(code **)*puVar6)(1);
        }
      }
      puVar6 = (undefined4 *)FUN_0059b110(auStack_c);
      bVar16 = DAT_0075e73c != 0;
      if (bVar16) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      puVar6 = (undefined4 *)(**(code **)(*(int *)*puVar6 + 4))(0x18,8);
      if (puVar6 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar16) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (puVar6 == (undefined4 *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6[1] = 1;
        *puVar6 = &PTR_FUN_006f3364;
        puVar6[2] = param_1;
        puVar6[4] = 0;
        puVar6[3] = 0;
        puVar6[5] = 0;
      }
      if (iStack_14 != 0) {
        FUN_00401420();
      }
      iVar4 = FUN_004fbaf0(uStack_68,puVar6);
      if (iVar4 == 0) {
        FUN_00401580();
        FUN_00401580();
        return param_1;
      }
      FUN_004fba10();
      FUN_00401580();
      FUN_00401580();
      FUN_00401580();
      FUN_00401580();
      puVar6 = (undefined4 *)FUN_0041d2b3();
      return puVar6;
    }
    iVar4 = *(int *)(puVar6[1] + 4);
    piVar1 = (int *)(iVar4 + 8 + (int)puVar6);
    *piVar1 = *piVar1 + -1;
    uVar7 = *(uint *)(iVar4 + 8 + (int)puVar6);
    puVar6 = (undefined4 *)(iVar4 + 4 + (int)puVar6);
    if (((uVar7 & 0xfffffff) == 0) || ((uVar7 & 0x40000000) != 0)) {
      if ((int)uVar7 < 0) {
        (**(code **)*puVar6)(0);
        return param_1;
      }
      (**(code **)*puVar6)(1);
      return param_1;
    }
  }
  return param_1;
}

