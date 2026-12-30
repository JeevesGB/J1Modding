// FUN_00591240 at 00591240

void FUN_00591240(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = DAT_0075e5d8;
  FUN_00596a10(0x14);
  puVar3 = (undefined4 *)(iVar1 + 0x2444);
  puVar4 = (undefined4 *)(iVar1 + 0x220);
  for (iVar2 = 0x800; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  return;
}

