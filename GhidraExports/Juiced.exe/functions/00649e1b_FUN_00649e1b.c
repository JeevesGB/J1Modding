// FUN_00649e1b at 00649e1b

undefined4 FUN_00649e1b(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  uVar4 = param_2 << 4;
  puVar1 = (undefined4 *)FUN_004eea60(uVar4);
  if (puVar1 == (undefined4 *)0x0) {
    uVar5 = 0x8007000e;
  }
  else {
    puVar6 = puVar1;
    for (uVar2 = uVar4 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
      *(undefined1 *)puVar6 = 0;
      puVar6 = (undefined4 *)((int)puVar6 + 1);
    }
    uVar5 = FUN_00649952(puVar1,uVar4,6,param_3);
  }
  FUN_004eead0(puVar1);
  return uVar5;
}

