// FUN_0056b4e0 at 0056b4e0

void FUN_0056b4e0(void)

{
  undefined1 *unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x800) = 1;
  *unaff_ESI = 0x5c;
  FUN_0056b1e0();
  FUN_0056b1e0();
  FUN_0056b1e0();
  FUN_0056aa40();
  *(int *)(unaff_ESI + 0x800) = *(int *)(unaff_ESI + 0x800) + -1;
  return;
}

