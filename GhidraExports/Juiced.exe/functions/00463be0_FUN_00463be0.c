// FUN_00463be0 at 00463be0

void FUN_00463be0(void)

{
  int *piVar1;
  int *unaff_ESI;
  int *unaff_EDI;
  
  if (*unaff_EDI != 0) {
    piVar1 = (int *)(*unaff_EDI + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (*unaff_ESI != 0) {
    piVar1 = (int *)(*unaff_ESI + 4);
    *piVar1 = *piVar1 + -1;
    FUN_00409eea();
    return;
  }
  *unaff_ESI = *unaff_EDI;
  return;
}

