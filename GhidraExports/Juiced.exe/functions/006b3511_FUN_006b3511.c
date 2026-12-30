// FUN_006b3511 at 006b3511

unkbyte10 FUN_006b3511(void)

{
  undefined2 unaff_BX;
  int unaff_EBP;
  
  *(undefined2 *)(unaff_EBP + -2) = unaff_BX;
  *(uint *)(unaff_EBP + -6) = *(int *)(unaff_EBP + 0xc) << 0xb | *(uint *)(unaff_EBP + 8) >> 0x15;
  *(uint *)(unaff_EBP + -10) = *(uint *)(unaff_EBP + 8);
  return *(unkbyte10 *)(unaff_EBP + -10);
}

