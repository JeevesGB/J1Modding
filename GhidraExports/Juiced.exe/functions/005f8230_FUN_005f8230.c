// FUN_005f8230 at 005f8230

int __fastcall FUN_005f8230(int param_1)

{
  double dVar1;
  int iVar2;
  double *pdVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  double local_38 [4];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined4 *local_8;
  
  iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
  if (iVar2 < 0) goto LAB_005f853e;
  if (*(int *)(param_1 + 0x278) == 1) {
    iVar2 = 2;
    bVar8 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar6 = "(";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar8 = *pcVar4 == *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (!bVar8) goto LAB_005f8520;
    iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005f853e;
    if (*(int *)(param_1 + 0x278) != 9) goto LAB_005f8520;
    local_10 = *(undefined4 *)(param_1 + 0x280);
    iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005f853e;
    if (*(int *)(param_1 + 0x278) != 1) goto LAB_005f8520;
    iVar2 = 2;
    bVar8 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar6 = ",";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar8 = *pcVar4 == *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (!bVar8) goto LAB_005f8520;
    iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005f853e;
    if (*(int *)(param_1 + 0x278) != 9) goto LAB_005f8520;
    local_14 = *(undefined4 *)(param_1 + 0x280);
    local_8 = (undefined4 *)0x0;
    do {
      local_c = 0;
      iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
      if (iVar2 < 0) goto LAB_005f853e;
      if (*(int *)(param_1 + 0x278) != 1) goto LAB_005f8520;
      iVar2 = 2;
      bVar8 = true;
      pcVar4 = (char *)(param_1 + 0x280);
      pcVar6 = ",";
      do {
        if (iVar2 == 0) break;
        iVar2 = iVar2 + -1;
        bVar8 = *pcVar4 == *pcVar6;
        pcVar4 = pcVar4 + 1;
        pcVar6 = pcVar6 + 1;
      } while (bVar8);
      if (!bVar8) goto LAB_005f8520;
      iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
      if (iVar2 < 0) goto LAB_005f853e;
      if (*(int *)(param_1 + 0x278) == 1) {
        iVar2 = 2;
        bVar8 = true;
        pcVar4 = (char *)(param_1 + 0x280);
        pcVar6 = "-";
        do {
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          bVar8 = *pcVar4 == *pcVar6;
          pcVar4 = pcVar4 + 1;
          pcVar6 = pcVar6 + 1;
        } while (bVar8);
        if (bVar8) {
          local_c = 1;
          iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),param_1 + 0x278);
          if (iVar2 < 0) goto LAB_005f853e;
        }
      }
      iVar2 = *(int *)(param_1 + 0x278);
      if (iVar2 == 2) {
LAB_005f8408:
        dVar1 = (double)*(int *)(param_1 + 0x280);
        pdVar3 = local_38 + (int)local_8;
        if (*(int *)(param_1 + 0x280) < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
      }
      else if (iVar2 == 3) {
        dVar1 = (double)*(int *)(param_1 + 0x280);
        pdVar3 = local_38 + (int)local_8;
      }
      else {
        if (iVar2 == 4) goto LAB_005f8408;
        if ((iVar2 < 5) || (8 < iVar2)) goto LAB_005f8520;
        dVar1 = *(double *)(param_1 + 0x280);
        pdVar3 = local_38 + (int)local_8;
      }
      bVar8 = local_c != 0;
      *pdVar3 = dVar1;
      if (bVar8) {
        *pdVar3 = -*pdVar3;
      }
      local_8 = (undefined4 *)((int)local_8 + 1);
    } while (local_8 < 4);
    iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005f853e;
    if (*(int *)(param_1 + 0x278) != 1) goto LAB_005f8520;
    iVar2 = 2;
    bVar8 = true;
    pcVar4 = (char *)(param_1 + 0x280);
    pcVar6 = ")";
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar8 = *pcVar4 == *pcVar6;
      pcVar4 = pcVar4 + 1;
      pcVar6 = pcVar6 + 1;
    } while (bVar8);
    if (!bVar8) goto LAB_005f8520;
    iVar2 = FUN_005fbeb2(*(undefined4 *)(param_1 + 0x298),(int *)(param_1 + 0x278));
    if (iVar2 < 0) goto LAB_005f853e;
    iVar2 = *(int *)(param_1 + 0x278);
    if ((iVar2 != 0xc) && (iVar2 != 0xd)) goto LAB_005f8520;
    local_8 = (undefined4 *)FUN_004eea60(0x30);
    if (local_8 == (undefined4 *)0x0) {
      local_8 = (undefined4 *)0x0;
    }
    else {
      local_8[10] = 0;
    }
    if (local_8 == (undefined4 *)0x0) {
      iVar2 = -0x7ff8fff2;
      goto LAB_005f853e;
    }
    *local_8 = local_10;
    local_8[1] = local_14;
    pdVar3 = local_38;
    puVar7 = local_8 + 2;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar7 = *(undefined4 *)pdVar3;
      pdVar3 = (double *)((int)pdVar3 + 4);
      puVar7 = puVar7 + 1;
    }
    piVar5 = (int *)(param_1 + 0x3c);
    iVar2 = *piVar5;
    while ((iVar2 != 0 && (iVar2 = FUN_005cbe06(*(undefined4 *)(iVar2 + 4),local_8[1]), iVar2 < 0)))
    {
      piVar5 = (int *)(*piVar5 + 0x28);
      iVar2 = *piVar5;
    }
    local_8[10] = *piVar5;
    *piVar5 = (int)local_8;
  }
  else {
LAB_005f8520:
    if ((*(int *)(param_1 + 0x278) != 0xc) && (*(int *)(param_1 + 0x278) != 0xd)) {
      FUN_005faf11();
    }
  }
  iVar2 = 0;
LAB_005f853e:
  *(undefined4 *)(param_1 + 0x40) = 1;
  return iVar2;
}

