// thunk_FUN_0106a260 at 004c7d70

void thunk_FUN_0106a260(undefined4 param_1,undefined4 *param_2,uint param_3,char param_4)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint *unaff_EBX;
  int iVar3;
  uint uStack_4;
  
  uStack_4 = (int)(unaff_EBX[1] - *unaff_EBX) >> 5;
  puVar2 = &param_3;
  if (param_3 <= uStack_4) {
    puVar2 = &uStack_4;
  }
  iVar3 = *puVar2 + uStack_4;
  if (iVar3 == 0) {
    uStack_4 = 0;
  }
  else {
    uStack_4 = FUN_004eea60(iVar3 * 0x20);
  }
  puVar1 = (undefined4 *)FUN_00553520();
  if (param_3 == 1) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[6] = param_2[6];
      puVar1[7] = param_2[7];
    }
    puVar1 = puVar1 + 8;
  }
  else {
    puVar1 = (undefined4 *)thunk_FUN_01059920();
  }
  if (param_4 == '\0') {
    puVar1 = (undefined4 *)FUN_00553520();
  }
  if (*unaff_EBX != 0) {
    FUN_0059ade0();
  }
  unaff_EBX[1] = (uint)puVar1;
  unaff_EBX[3] = iVar3 * 0x20 + uStack_4;
  *unaff_EBX = uStack_4;
  return;
}

