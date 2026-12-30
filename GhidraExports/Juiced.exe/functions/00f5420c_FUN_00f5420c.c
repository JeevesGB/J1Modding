// FUN_00f5420c at 00f5420c

void FUN_00f5420c(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 auStack_40c [255];
  undefined4 uStack_10;
  
  uStack_10 = 0xf54219;
  puVar1 = (undefined4 *)FUN_00f5092c();
  uStack_10 = 0xf54223;
  puVar2 = (undefined4 *)FUN_00f5092c();
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  puVar1 = (undefined4 *)&stack0x00000010;
  puVar2 = auStack_40c;
  for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar2 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar2 = puVar2 + 1;
  }
  uVar3 = FUN_00f530ac(&param_1);
  FUN_00f53f1c(param_1,0,uVar3);
  return;
}

