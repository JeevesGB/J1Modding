// FUN_00580270 at 00580270

undefined4 *
FUN_00580270(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 *_Memory;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint unaff_EBX;
  
  _Memory = _malloc(0x5c);
  puVar2 = (undefined4 *)0x0;
  if (_Memory != (undefined4 *)0x0) {
    puVar2 = _Memory;
    for (iVar3 = 0x17; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *_Memory = param_1;
    _Memory[1] = param_2;
    _Memory[2] = param_3;
    _Memory[3] = param_4;
    _Memory[4] = param_5;
    _Memory[5] = param_6;
    puVar1 = _malloc(unaff_EBX);
    _Memory[0x16] = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      _free(_Memory);
      return (undefined4 *)0x0;
    }
    for (uVar4 = unaff_EBX >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    for (uVar4 = unaff_EBX & 3; puVar2 = _Memory, uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar1 = 0;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
  }
  return puVar2;
}

