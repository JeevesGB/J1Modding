// FUN_0056e440 at 0056e440

void FUN_0056e440(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (DAT_0071a1c4 >> 0x10) * 0x41a7;
  uVar1 = (DAT_0071a1c4 & 0xffff) * 0x41a7 + (uVar2 & 0x7fff) * 0x10000;
  if (0x7fffffff < uVar1) {
    uVar1 = (uVar1 & 0x7fffffff) + 1;
  }
  DAT_0071a1c4 = uVar1 + (uVar2 >> 0xf);
  if (0x7fffffff < DAT_0071a1c4) {
    DAT_0071a1c4 = (DAT_0071a1c4 & 0x7fffffff) + 1;
  }
  return;
}

