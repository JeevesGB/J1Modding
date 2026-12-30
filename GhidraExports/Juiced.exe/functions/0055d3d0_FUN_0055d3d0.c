// FUN_0055d3d0 at 0055d3d0

void FUN_0055d3d0(undefined4 *param_1,uint param_2,char param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *unaff_EBX;
  int *unaff_EDI;
  
  uVar5 = param_2;
  puVar1 = param_1;
  param_1 = (undefined4 *)(unaff_EDI[1] - *unaff_EDI >> 3);
  piVar3 = (int *)&param_2;
  if (param_2 <= param_1) {
    piVar3 = (int *)&param_1;
  }
  param_1 = (undefined4 *)(*piVar3 + (int)param_1);
  if (param_1 != (undefined4 *)0x0) {
    FUN_00406a8a();
    return;
  }
  param_2 = 0;
  puVar2 = (undefined4 *)0x0;
  for (puVar4 = (undefined4 *)*unaff_EDI; puVar4 != unaff_EBX; puVar4 = puVar4 + 2) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar4;
      puVar2[1] = puVar4[1];
    }
    puVar2 = puVar2 + 2;
  }
  if (uVar5 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
    }
    puVar2 = puVar2 + 2;
  }
  else {
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
      }
      puVar2 = puVar2 + 2;
    }
  }
  if ((param_3 == '\0') && (puVar1 = (undefined4 *)unaff_EDI[1], unaff_EBX != puVar1)) {
    iVar6 = (int)unaff_EBX - (int)puVar2;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(iVar6 + (int)puVar2);
        puVar2[1] = *(undefined4 *)(iVar6 + 4 + (int)puVar2);
      }
      puVar2 = puVar2 + 2;
    } while ((undefined4 *)(iVar6 + (int)puVar2) != puVar1);
  }
  if (*unaff_EDI != 0) {
    FUN_0059ade0();
  }
  unaff_EDI[1] = (int)puVar2;
  *unaff_EDI = param_2;
  unaff_EDI[3] = param_2 + (int)param_1 * 8;
  return;
}

