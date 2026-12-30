// FUN_00597790 at 00597790

void FUN_00597790(undefined4 param_1,undefined4 *param_2,uint param_3,char param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint *unaff_ESI;
  uint local_4;
  
  uVar1 = param_3;
  local_4 = (int)(unaff_ESI[1] - *unaff_ESI) / 0x18;
  puVar3 = &param_3;
  if (param_3 <= local_4) {
    puVar3 = &local_4;
  }
  iVar4 = *puVar3 + local_4;
  if (iVar4 == 0) {
    param_3 = 0;
  }
  else {
    param_3 = FUN_004eea60(iVar4 * 0x18);
  }
  puVar2 = (undefined4 *)FUN_00597880();
  if (uVar1 == 1) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
      puVar2[4] = param_2[4];
      puVar2[5] = param_2[5];
    }
    puVar2 = puVar2 + 6;
  }
  else {
    puVar2 = (undefined4 *)FUN_005978c0();
  }
  if (param_4 == '\0') {
    puVar2 = (undefined4 *)FUN_00597880();
  }
  if (*unaff_ESI != 0) {
    FUN_0059ade0();
  }
  unaff_ESI[1] = (uint)puVar2;
  *unaff_ESI = param_3;
  unaff_ESI[3] = param_3 + iVar4 * 0x18;
  return;
}

