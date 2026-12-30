// FUN_004f8140 at 004f8140

void FUN_004f8140(undefined4 param_1)

{
  uint unaff_ESI;
  int unaff_EDI;
  
  if (unaff_ESI < (uint)((*(int *)(unaff_EDI + 0x54) - *(int *)(unaff_EDI + 0x50)) / 0x4c)) {
    *(undefined4 *)(*(int *)(unaff_EDI + 0x50) + 0x48 + unaff_ESI * 0x4c) = param_1;
  }
  return;
}

