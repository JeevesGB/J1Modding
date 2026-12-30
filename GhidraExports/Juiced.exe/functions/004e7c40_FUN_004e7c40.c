// FUN_004e7c40 at 004e7c40

void FUN_004e7c40(void)

{
  uint uVar1;
  int unaff_ESI;
  
  if ((DAT_0075e020 != (int *)0x0) && (unaff_ESI != -1)) {
    FUN_004e7ba0();
    uVar1 = DAT_0075df78;
    if (DAT_0075df78 == 10) {
      if (DAT_0075e010 != 0) {
        FUN_004ede10(DAT_00727d5c);
      }
      (**(code **)(*DAT_0075e020 + 0x14))(DAT_00727d5c);
      uVar1 = DAT_0075df78 - 1;
      DAT_0075df78 = uVar1;
    }
    while (uVar1 != 0) {
      uVar1 = uVar1 - 1;
      (&DAT_00727d3c)[uVar1] = (&DAT_00727d38)[uVar1];
    }
    (**(code **)(*DAT_0075e020 + 0x10))();
    DAT_0075df78 = DAT_0075df78 + 1;
    DAT_00727d38 = unaff_ESI;
    if (9 < DAT_0075df78) {
      DAT_0075df78 = 10;
    }
  }
  return;
}

