// FUN_00537810 at 00537810

void FUN_00537810(undefined4 param_1,undefined4 *param_2,uint param_3,char param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBX;
  
  puVar1 = param_2;
  param_2 = (undefined4 *)((unaff_EBX[1] - *unaff_EBX) / 0x28);
  piVar3 = (int *)&param_3;
  if (param_3 <= param_2) {
    piVar3 = (int *)&param_2;
  }
  iVar4 = *piVar3 + (int)param_2;
  if (iVar4 == 0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    param_2 = (undefined4 *)FUN_004eea60(iVar4 * 0x28);
  }
  puVar2 = (undefined4 *)FUN_00537aa0();
  if (param_3 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *puVar1;
      puVar2[1] = puVar1[1];
      puVar2[2] = puVar1[2];
      puVar2[3] = puVar1[3];
      puVar2[4] = puVar1[4];
      puVar2[5] = puVar1[5];
      puVar2[6] = puVar1[6];
      puVar2[7] = puVar1[7];
      puVar2[8] = puVar1[8];
      puVar2[9] = puVar1[9];
    }
    puVar2 = puVar2 + 10;
  }
  else {
    puVar2 = (undefined4 *)FUN_00537b00();
  }
  if (param_4 == '\0') {
    puVar2 = (undefined4 *)FUN_00537aa0();
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
  }
  *unaff_EBX = (int)param_2;
  unaff_EBX[1] = (int)puVar2;
  unaff_EBX[3] = (int)param_2 + iVar4 * 0x28;
  return;
}

