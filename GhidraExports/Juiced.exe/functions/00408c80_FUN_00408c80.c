// FUN_00408c80 at 00408c80

int __thiscall FUN_00408c80(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_0059ade0();
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_0059ade0();
  }
  FUN_0040b210();
  if ((param_2 & 1) != 0) {
    FUN_0059ade0();
  }
  return param_1;
}

