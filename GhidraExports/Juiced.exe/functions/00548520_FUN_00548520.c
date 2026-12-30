// FUN_00548520 at 00548520

uint * FUN_00548520(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = (uint *)*param_1;
  if ((*puVar1 & 1) != 0) {
    *param_1 = (int)(puVar1 + 1);
    iVar2 = FUN_00542c60();
    *param_1 = iVar2;
    *puVar1 = *puVar1 | 2;
    return puVar1;
  }
  *param_1 = (int)(puVar1 + 0x17);
  uVar3 = FUN_00548520(param_1);
  puVar1[1] = uVar3;
  uVar3 = FUN_00548520(param_1);
  puVar1[2] = uVar3;
  uVar3 = FUN_00548520(param_1);
  puVar1[3] = uVar3;
  uVar3 = FUN_00548520(param_1);
  puVar1[4] = uVar3;
  *puVar1 = *puVar1 | 2;
  return puVar1;
}

