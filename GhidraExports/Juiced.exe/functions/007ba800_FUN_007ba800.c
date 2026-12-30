// FUN_007ba800 at 007ba800

void FUN_007ba800(void)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = (*DAT_0104d5fa)();
  uVar1 = rdtsc();
  *(int *)(&DAT_00df78c0 + (uVar2 % 0xffff) * 8) = (int)uVar1;
  *(int *)(&DAT_00df78c4 + (uVar2 % 0xffff) * 8) = (int)((ulonglong)uVar1 >> 0x20);
  return;
}

