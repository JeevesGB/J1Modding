// FUN_004ee7d0 at 004ee7d0

void FUN_004ee7d0(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  if ((DAT_0075e020 != (int *)0x0) && (uVar2 = 0, DAT_0075e020[6] - DAT_0075e020[5] >> 2 != 0)) {
    do {
      if (uVar2 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2)) {
        uVar1 = *(undefined4 *)(DAT_0075e020[5] + uVar2 * 4);
      }
      else {
        uVar1 = 0xffffffff;
      }
      (**(code **)(*DAT_0075e020 + 0x3c))(uVar1);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(DAT_0075e020[6] - DAT_0075e020[5] >> 2));
  }
  return;
}

