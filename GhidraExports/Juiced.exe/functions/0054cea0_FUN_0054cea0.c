// FUN_0054cea0 at 0054cea0

void FUN_0054cea0(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *unaff_EDI;
  
  piVar1 = (int *)unaff_EDI[0x13];
  *unaff_EDI = &PTR_LAB_006f8fd0;
  if (piVar1 == (int *)0x0) goto LAB_0054ceee;
  if (piVar1[4] == 0) {
LAB_0054cec7:
    if (*piVar1 != 0) {
      FUN_0051cd60(*(undefined4 *)(DAT_0075e0ec + 0x204),*piVar1);
    }
  }
  else {
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x30))(piVar2);
      piVar1[4] = 0;
      goto LAB_0054cec7;
    }
  }
  FUN_0059ade0();
  unaff_EDI[0x13] = 0;
LAB_0054ceee:
  if (unaff_EDI[0xd] != 0) {
    thunk_FUN_00419ca3();
  }
  puVar3 = (undefined4 *)unaff_EDI[0xe];
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + -1;
    uVar4 = puVar3[1];
    if (((uVar4 & 0xfffffff) == 0) || ((uVar4 & 0x40000000) != 0)) {
      if ((int)uVar4 < 0) {
        (**(code **)*puVar3)(0);
      }
      else {
        (**(code **)*puVar3)(1);
      }
    }
    unaff_EDI[0xe] = 0;
  }
  if (unaff_EDI[0xf] != 0) {
    FUN_0059ade0();
  }
  FUN_00553460();
  return;
}

