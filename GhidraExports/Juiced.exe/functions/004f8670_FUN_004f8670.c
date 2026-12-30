// FUN_004f8670 at 004f8670

void FUN_004f8670(undefined4 param_1)

{
  int unaff_ESI;
  uint unaff_EDI;
  
  if ((*(int *)(unaff_ESI + 0x48) != 0) &&
     (unaff_EDI < (uint)((*(int *)(unaff_ESI + 0x54) - *(int *)(unaff_ESI + 0x50)) / 0x4c))) {
    *(undefined4 *)
     (*(int *)(*(int *)(unaff_ESI + 0x50) + 0x40 + unaff_EDI * 0x4c) +
     *(int *)(unaff_ESI + 0x4c) * 4) = param_1;
  }
  return;
}

