// FUN_0063afac at 0063afac

undefined4 FUN_0063afac(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(param_1 + 0x24);
  *piVar1 = *piVar1 + -1;
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  if (*piVar1 == 0) {
    FUN_00639c10(1);
    uVar2 = 0;
  }
  return uVar2;
}

