// FUN_0055b4e0 at 0055b4e0

undefined4 FUN_0055b4e0(void)

{
  int *unaff_ESI;
  uint unaff_EDI;
  
  if ((uint)(unaff_ESI[6] - unaff_ESI[5] >> 2) <= unaff_EDI) {
    return 0xffffffff;
  }
  (**(code **)(*unaff_ESI + 0x2c))(*(undefined4 *)(unaff_ESI[5] + unaff_EDI * 4));
  return *(undefined4 *)(unaff_ESI[5] + unaff_EDI * 4);
}

