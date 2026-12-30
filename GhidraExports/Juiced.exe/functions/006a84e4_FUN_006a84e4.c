// FUN_006a84e4 at 006a84e4

void __fastcall FUN_006a84e4(int param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = 0;
  uVar4 = 0;
  puVar1 = (ushort *)(param_1 + 0x8c);
  iVar3 = 7;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(param_1 + 0xa8);
  iVar3 = 0x79;
  do {
    uVar2 = uVar2 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  puVar1 = (ushort *)(param_1 + 0x28c);
  iVar3 = 0x80;
  do {
    uVar4 = uVar4 + *puVar1;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(char *)(param_1 + 0x1c) = '\x01' - (uVar2 >> 2 < uVar4);
  return;
}

