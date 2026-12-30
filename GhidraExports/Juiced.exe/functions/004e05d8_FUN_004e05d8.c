// FUN_004e05d8 at 004e05d8

undefined * FUN_004e05d8(void)

{
  int iVar1;
  int in_EAX;
  float10 fVar2;
  
  fVar2 = (float10)FUN_004bd8b0(*(undefined4 *)(in_EAX + 0x7c));
  iVar1 = (int)ROUND(fVar2);
  if (iVar1 < 10000) {
    return (undefined *)0x2710;
  }
  if (iVar1 < 100000) {
    return (undefined *)0x186a0;
  }
  return &DAT_00989680 + ((999999 < iVar1) - 1 & 0xff76abc0);
}

