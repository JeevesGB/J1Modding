// thunk_FUN_010651e0 at 0040b0b0

undefined8 thunk_FUN_010651e0(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = _rand();
  uVar2 = _rand();
  uVar3 = _rand();
  uVar4 = _rand();
  return CONCAT44((uVar2 ^ iVar1 << 0x10) & 0xffff0000 | (uVar3 ^ uVar2 << 0x10) >> 0x10,
                  uVar4 ^ uVar3 << 0x10);
}

