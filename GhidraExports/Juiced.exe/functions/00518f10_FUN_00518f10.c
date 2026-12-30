// FUN_00518f10 at 00518f10

/* WARNING: Removing unreachable block (ram,0x00518f1d) */

void FUN_00518f10(void)

{
  int *unaff_ESI;
  
  unaff_ESI[1] = *unaff_ESI;
  if (unaff_ESI[7] != 0) {
    FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),unaff_ESI[7]);
    unaff_ESI[7] = 0;
  }
  if (*unaff_ESI == 0) {
    return;
  }
  FUN_0059ade0();
  return;
}

