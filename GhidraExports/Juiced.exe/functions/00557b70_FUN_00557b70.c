// FUN_00557b70 at 00557b70

undefined4 __fastcall FUN_00557b70(int param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int unaff_EBX;
  undefined4 *puVar8;
  uint uVar9;
  bool bVar10;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  undefined1 *puStack_38;
  undefined4 *puStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piVar11;
  char *pcStack_24;
  undefined4 *puVar12;
  undefined4 *puStack_4;
  
  pcVar2 = (char *)(param_1 + 0x5c);
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcStack_24 = (char *)0x557b97;
  puVar3 = (undefined4 *)FUN_0059b110();
  bVar10 = DAT_0075e73c != 0;
  if (bVar10) {
    pcStack_24 = (char *)0x557baf;
    EnterCriticalSection(DAT_0079d2b8);
  }
  puVar12 = (undefined4 *)&DAT_00000008;
  pcStack_24 = pcVar2 + (5 - (param_1 + 0x5d));
  piVar4 = (int *)(**(code **)(*(int *)*puVar3 + 4))();
  if (piVar4 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  if (bVar10) {
    piStack_2c = (int *)0x557be0;
    LeaveCriticalSection(DAT_0079d2b8);
  }
  if (unaff_EBX != 0) {
    FUN_00401420();
    uVar5 = FUN_0041d621();
    return uVar5;
  }
  pcVar2 = (char *)(param_1 + 0x5c);
  iVar7 = (int)piVar4 - (int)pcVar2;
  do {
    cVar1 = *pcVar2;
    pcVar2[iVar7] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  puVar3 = (undefined4 *)((int)piVar4 + -1);
  do {
    puVar8 = puVar3;
    puVar3 = (undefined4 *)((int)puVar8 + 1);
  } while (*(char *)((int)puVar8 + 1) != '\0');
  *(undefined4 *)((int)puVar8 + 1) = 0x6d38642e;
  *(undefined1 *)((int)puVar8 + 5) = 0;
  piVar11 = (int *)&stack0xffffffec;
  piStack_2c = (int *)0x0;
  puStack_34 = (undefined4 *)0x557c3c;
  piStack_30 = piVar4;
  iVar7 = (**(code **)*puStack_4)();
  if (iVar7 == 0) {
    puStack_34 = (undefined4 *)0x557c47;
    FUN_0059ade0();
    return 0;
  }
  puStack_34 = (undefined4 *)0x557c58;
  FUN_0059ade0();
  puStack_34 = (undefined4 *)&DAT_00000004;
  puStack_38 = &stack0xffffffe8;
  piStack_3c = (int *)0x557c67;
  (**(code **)*puVar12)();
  piStack_3c = (int *)((int)puVar12 * 2);
  piStack_40 = (int *)0x557c77;
  (**(code **)(*piVar11 + 0xc))();
  piStack_40 = (int *)&DAT_00000004;
  piStack_44 = (int *)0x557c82;
  (**(code **)(*piStack_2c + 0xc))();
  uVar9 = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar7 = 0;
    do {
      piStack_44 = (int *)&DAT_00000064;
      (**(code **)(*piStack_30 + 0xc))();
      (**(code **)*puStack_34)(&pcStack_24,4);
      (**(code **)(*piStack_3c + 0xc))((int)piStack_2c * 8);
      (**(code **)(*piStack_40 + 0xc))(4);
      (**(code **)(*piStack_44 + 0xc))(4);
      piVar4 = *(int **)(*(int *)(param_1 + 0x50) + 0x6c + iVar7);
      iVar6 = (**(code **)(*piVar4 + 0x2c))(piVar4,0,0,&piStack_44,0);
      if (iVar6 != 0) {
LAB_00557d69:
        iVar7 = *(int *)(piStack_30[1] + 4);
        piVar4 = (int *)(iVar7 + 8 + (int)piStack_30);
        *piVar4 = *piVar4 + -1;
        puVar3 = (undefined4 *)(iVar7 + 4 + (int)piStack_30);
        uVar9 = puVar3[1];
        if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
          if ((int)uVar9 < 0) {
            piStack_44 = (int *)0x0;
            (**(code **)*puVar3)();
            return 0;
          }
          piStack_44 = (int *)0x1;
          (**(code **)*puVar3)();
        }
        return 0;
      }
      piStack_44 = (int *)(*(int *)(*(int *)(param_1 + 0x50) + 0x68 + iVar7) *
                          *(int *)(*(int *)(param_1 + 0x50) + 100 + iVar7));
      (**(code **)*piStack_30)(piStack_2c);
      piVar4 = *(int **)(*(int *)(param_1 + 0x50) + 0x6c + iVar7);
      iVar6 = (**(code **)(*piVar4 + 0x30))(piVar4);
      if (iVar6 != 0) goto LAB_00557d69;
      uVar9 = uVar9 + 1;
      iVar7 = iVar7 + 0x74;
    } while (uVar9 < *(uint *)(param_1 + 0x54));
  }
  iVar7 = *(int *)(piStack_30[1] + 4);
  piVar4 = (int *)(iVar7 + 8 + (int)piStack_30);
  *piVar4 = *piVar4 + -1;
  puVar3 = (undefined4 *)(iVar7 + 4 + (int)piStack_30);
  uVar9 = puVar3[1];
  if (((uVar9 & 0xfffffff) == 0) || ((uVar9 & 0x40000000) != 0)) {
    if ((int)uVar9 < 0) {
      piStack_44 = (int *)0x0;
      (**(code **)*puVar3)();
      return 1;
    }
    piStack_44 = (int *)0x1;
    (**(code **)*puVar3)();
  }
  return 1;
}

