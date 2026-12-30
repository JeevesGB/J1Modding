// FUN_00497030 at 00497030

/* WARNING: Removing unreachable block (ram,0x00497062) */

void FUN_00497030(void)

{
  undefined4 *unaff_ESI;
  int *piVar1;
  
  piVar1 = (int *)unaff_ESI[2];
  *unaff_ESI = &PTR_FUN_006f2f74;
  if (piVar1 != (int *)unaff_ESI[3]) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)unaff_ESI[3]);
  }
  unaff_ESI[3] = unaff_ESI[2];
  if (unaff_ESI[7] != 0) {
    FUN_0049f990();
    FUN_0059ade0();
    unaff_ESI[7] = 0;
  }
  piVar1 = (int *)unaff_ESI[6];
  if (piVar1 != (int *)0x0) {
    FUN_00489890();
    if (*piVar1 != 0) {
      FUN_0059ade0();
    }
    FUN_0059ade0();
    unaff_ESI[6] = 0;
  }
  if (DAT_0075df6c != 0) {
    FUN_004ea180();
  }
  if (*(int *)(DAT_00727c20 + 0xb0) != 0) {
    *(undefined4 *)(DAT_00727c20 + 0xb0) = 0;
    FUN_004b19c0();
  }
  if (unaff_ESI[2] != 0) {
    FUN_0059ade0();
  }
  *unaff_ESI = &PTR_FUN_006ee1bc;
  return;
}

