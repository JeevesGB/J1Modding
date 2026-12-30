// FUN_00c46b00 at 00c46b00

uint FUN_00c46b00(void)

{
  undefined8 uVar1;
  
  uVar1 = rdtsc();
  return (uint)uVar1 ^ (uint)((ulonglong)uVar1 >> 0x20) ^ 0x78787878;
}

