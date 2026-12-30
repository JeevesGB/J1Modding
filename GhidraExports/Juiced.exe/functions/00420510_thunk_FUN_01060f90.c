// thunk_FUN_01060f90 at 00420510

undefined4 __fastcall thunk_FUN_01060f90(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = 1;
  for (piVar2 = (int *)*param_2; piVar2 != (int *)param_2[1]; piVar2 = piVar2 + 1) {
    if (*(int *)(*piVar2 + 0x18) == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}

