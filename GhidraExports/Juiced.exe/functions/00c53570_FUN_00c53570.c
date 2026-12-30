// FUN_00c53570 at 00c53570

uint FUN_00c53570(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_10c;
  undefined4 local_108 [65];
  
  DAT_00f17e34 = *(undefined4 *)(param_1 + 4);
  puVar3 = local_108;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar4 = 0;
  local_10c = 0;
  iVar2 = (*DAT_0104d6de)(DAT_00f17e34,0x24038,0,0,local_108,0x100,&local_10c,0);
  uVar1 = 0xfffffff4;
  if (iVar2 != 0) {
    uVar1 = uVar4 >> 0x18;
  }
  return uVar1;
}

