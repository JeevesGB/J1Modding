// FUN_005147a0 at 005147a0

void FUN_005147a0(void)

{
  undefined4 *in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x28) = *in_EAX;
  *(undefined4 *)(unaff_ESI + 0x2c) = in_EAX[1];
  *(undefined4 *)(unaff_ESI + 0x30) = in_EAX[2];
  *(undefined4 *)(unaff_ESI + 0x34) = in_EAX[3];
  FUN_005046d0(*(undefined4 *)(unaff_ESI + 2000));
  FUN_00545df0();
  return;
}

