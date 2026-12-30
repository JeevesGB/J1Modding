// FUN_0051bfb0 at 0051bfb0

void FUN_0051bfb0(void)

{
  int *piVar1;
  int *unaff_ESI;
  
  if ((unaff_ESI[8] != 0) && (piVar1 = (int *)*unaff_ESI, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x30))(piVar1);
    unaff_ESI[8] = 0;
  }
  return;
}

