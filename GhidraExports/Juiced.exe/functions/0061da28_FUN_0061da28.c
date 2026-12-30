// FUN_0061da28 at 0061da28

undefined4 FUN_0061da28(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_1 + 8);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (*piVar1 == 0) {
    FUN_0061d799(1);
    uVar2 = 0;
  }
  return uVar2;
}

