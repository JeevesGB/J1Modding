// FUN_006161ca at 006161ca

undefined4 FUN_006161ca(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  if (*piVar1 == 0) {
    FUN_00615e7c(1);
    uVar2 = 0;
  }
  return uVar2;
}

