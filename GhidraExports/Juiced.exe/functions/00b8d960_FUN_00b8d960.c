// FUN_00b8d960 at 00b8d960

byte FUN_00b8d960(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  uVar1 = FUN_00b8d910(param_1 + 0x54,0x7ac);
  bVar3 = (*(uint *)(param_1 + 0x7bc) ^ uVar1 ^ *(uint *)(param_1 + 0x7e4)) == 0x1234abcd;
  if ((*(uint *)(param_1 + 0x7c8) ^ uVar1 ^ *(uint *)(param_1 + 0x7e4)) == 0x5689cdfa) {
    bVar3 = bVar3 | 2;
  }
  if ((*(uint *)(param_1 + 0x7d8) ^ uVar1 ^ *(uint *)(param_1 + 0x7e4)) == 0x6532ace0) {
    bVar3 = bVar3 | 4;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar1;
  }
  iVar2 = FUN_007c3f70(param_1 + 0x7bc,0x30);
  if (iVar2 == *(int *)(param_1 + 0x7ec)) {
    bVar3 = bVar3 | 8;
  }
  return bVar3;
}

