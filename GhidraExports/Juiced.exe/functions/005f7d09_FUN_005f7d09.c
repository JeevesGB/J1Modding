// FUN_005f7d09 at 005f7d09

int __fastcall FUN_005f7d09(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  char *local_8;
  
  iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
  if (iVar2 < 0) goto LAB_005f7e3d;
  iVar2 = *(int *)(param_1 + 0x278);
  if (iVar2 == 1) {
    iVar3 = 2;
    bVar6 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar5 = "(";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) goto LAB_005f7e25;
    piVar1 = (int *)(param_1 + 0x278);
    iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),piVar1);
    if (iVar2 < 0) goto LAB_005f7e3d;
    if (*piVar1 == 9) {
      local_8 = *(char **)(param_1 + 0x280);
      iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),piVar1);
      if (iVar2 < 0) goto LAB_005f7e3d;
    }
    else {
      local_8 = (char *)0x0;
    }
    iVar2 = *piVar1;
    if (iVar2 != 1) goto LAB_005f7e25;
    iVar3 = 2;
    bVar6 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar5 = ")";
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    if (!bVar6) goto LAB_005f7e25;
    iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005f7e3d;
    iVar2 = *(int *)(param_1 + 0x278);
    if ((iVar2 != 0xc) && (iVar2 != 0xd)) goto LAB_005f7e25;
    if (local_8 == (char *)0x0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    else {
      iVar3 = 10;
      bVar6 = true;
      pcVar4 = local_8;
      pcVar5 = "row_major";
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar6 = *pcVar4 == *pcVar5;
        pcVar4 = pcVar4 + 1;
        pcVar5 = pcVar5 + 1;
      } while (bVar6);
      if (bVar6) {
        *(undefined4 *)(param_1 + 0x38) = 0x400;
      }
      else {
        iVar3 = 0xd;
        bVar6 = true;
        pcVar4 = "column_major";
        do {
          if (iVar3 == 0) break;
          iVar3 = iVar3 + -1;
          bVar6 = *local_8 == *pcVar4;
          local_8 = local_8 + 1;
          pcVar4 = pcVar4 + 1;
        } while (bVar6);
        if (!bVar6) goto LAB_005f7e25;
        *(undefined4 *)(param_1 + 0x38) = 0x800;
      }
    }
  }
  else {
LAB_005f7e25:
    if ((iVar2 != 0xc) && (iVar2 != 0xd)) {
      FUN_005faf11();
    }
  }
  iVar2 = 0;
LAB_005f7e3d:
  *(undefined4 *)(param_1 + 0x40) = 1;
  return iVar2;
}

