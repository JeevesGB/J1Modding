// FUN_00542630 at 00542630

/* WARNING: Removing unreachable block (ram,0x005426ac) */

void FUN_00542630(void)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_EDI;
  
  uVar3 = 0;
  if (unaff_EDI[1] - *unaff_EDI >> 2 != 0) {
    do {
      piVar1 = (int *)**(int **)(*unaff_EDI + uVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (piVar1[4] == 0) {
LAB_00542664:
          if (*piVar1 != 0) {
            FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*piVar1);
          }
        }
        else {
          piVar2 = (int *)*piVar1;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x30))(piVar2);
            piVar1[4] = 0;
            goto LAB_00542664;
          }
        }
        FUN_0059ade0();
      }
      FUN_0059ade0();
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(unaff_EDI[1] - *unaff_EDI >> 2));
  }
  unaff_EDI[1] = *unaff_EDI;
  return;
}

