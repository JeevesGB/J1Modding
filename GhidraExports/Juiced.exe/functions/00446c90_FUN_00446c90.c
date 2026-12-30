// FUN_00446c90 at 00446c90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_00446c90(int param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  
  DAT_0075e0e8 = 2;
  if (*(int *)(param_1 + 0xc) == 1) {
    iVar7 = *(int *)(DAT_0075dcd4 + 4);
    piVar2 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x58);
    iVar4 = -(int)ROUND((float)DAT_00766d28 - _DAT_00766d44);
    if (iVar4 < 1) {
      *piVar2 = *piVar2 + (int)ROUND((float)DAT_00766d28 - _DAT_00766d44);
    }
    else {
      piVar2[1] = piVar2[1] + iVar4;
    }
    piVar2 = (int *)(iVar7 + 0xc);
    *piVar2 = *piVar2 + iVar4;
    if (*piVar2 < 0) {
      *(undefined4 *)(iVar7 + 0xc) = 0;
    }
    FUN_0048eed0((float)DAT_00766d28 - _DAT_00766d44);
    thunk_FUN_01066610(&DAT_00766d28);
    iVar7 = DAT_00766d30;
    puVar5 = (undefined4 *)(DAT_00766d30 + 0x10c);
    DAT_00766d28 = 0;
    puVar3 = (undefined2 *)*puVar5;
    if (puVar3 != *(undefined2 **)(DAT_00766d30 + 0x110)) {
      *puVar3 = 0;
      *(undefined4 *)(iVar7 + 0x110) = *puVar5;
    }
    DAT_00766d40 = 0;
    _DAT_00766d44 = 0.0;
    DAT_00766d54 = 1;
    iVar7 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar7 + 0xbc) == 0) {
      *(undefined4 *)(iVar7 + 0xbc) = 6;
      pcVar6 = (char *)(iVar7 + 0xc0);
      iVar7 = (int)&DAT_006ed8e8 - (int)pcVar6;
      do {
        cVar1 = pcVar6[iVar7];
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      return 1;
    }
  }
  else {
    iVar7 = *(int *)(param_2 + 0x40);
    if (*(int *)(iVar7 + 0xbc) == 0) {
      pcVar6 = "";
      *(undefined4 *)(iVar7 + 0xbc) = 6;
      do {
        cVar1 = *pcVar6;
        pcVar6[iVar7 + -0x6ed828] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
    }
  }
  return 1;
}

