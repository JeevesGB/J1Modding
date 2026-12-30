// thunk_FUN_0105a8b0 at 004561a0

/* WARNING: Removing unreachable block (ram,0x0105a8f2) */

void thunk_FUN_0105a8b0(void)

{
  int *piVar1;
  int *unaff_ESI;
  
  piVar1 = (int *)*unaff_ESI;
  if (piVar1 != (int *)unaff_ESI[1]) {
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        if (*(int *)*piVar1 != 0) {
          FUN_0059ade0();
        }
        FUN_0059ade0();
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)unaff_ESI[1]);
  }
  unaff_ESI[4] = 0;
  unaff_ESI[1] = *unaff_ESI;
  return;
}

