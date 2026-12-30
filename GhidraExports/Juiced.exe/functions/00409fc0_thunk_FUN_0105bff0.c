// thunk_FUN_0105bff0 at 00409fc0

void thunk_FUN_0105bff0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  uVar5 = 0;
  do {
    puVar1[1] = 0;
    if (((int)uVar5 < 0x3f04) && (*(int *)((int)&DAT_00710ac0 + uVar5) == 3)) {
      *puVar1 = 0;
    }
    else {
      *puVar1 = 0x43960000;
    }
    puVar1[-8] = 0x2d;
    uVar5 = uVar5 + 0x94;
    puVar1 = puVar1 + 10;
  } while (uVar5 < 0x3f04);
  iVar2 = _rand();
  uVar5 = _rand();
  uVar3 = _rand();
  uVar4 = _rand();
  *(uint *)(param_1 + 0x1118) = uVar4 ^ uVar3 << 0x10;
  *(uint *)(param_1 + 0x111c) =
       (uVar5 ^ iVar2 << 0x10) & 0xffff0000 | (uVar3 ^ uVar5 << 0x10) >> 0x10;
  *(undefined4 *)(param_1 + 8) = 1;
  return;
}

