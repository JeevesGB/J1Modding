// FUN_00537720 at 00537720

void FUN_00537720(undefined4 param_1,undefined4 *param_2,uint param_3,char param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint *unaff_EDI;
  uint local_4;
  
  uVar1 = param_3;
  local_4 = (int)(unaff_EDI[1] - *unaff_EDI) / 0x24;
  puVar3 = &param_3;
  if (param_3 <= local_4) {
    puVar3 = &local_4;
  }
  iVar4 = *puVar3 + local_4;
  if (iVar4 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = FUN_004eea60(iVar4 * 0x24);
  }
  puVar2 = (undefined4 *)FUN_00537a20();
  if (uVar1 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
      puVar2[4] = param_2[4];
      puVar2[8] = param_2[8];
    }
    puVar2 = puVar2 + 9;
  }
  else {
    puVar2 = (undefined4 *)FUN_00537a60();
  }
  if (param_4 == '\0') {
    puVar2 = (undefined4 *)FUN_00537a20();
  }
  if (*unaff_EDI != 0) {
    FUN_0059ade0();
  }
  unaff_EDI[1] = (uint)puVar2;
  *unaff_EDI = param_3;
  unaff_EDI[3] = param_3 + iVar4 * 0x24;
  return;
}

