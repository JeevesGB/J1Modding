// FUN_00429dc9 at 00429dc9

void __fastcall FUN_00429dc9(undefined4 *param_1)

{
  uint uVar1;
  int unaff_ESI;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_1[1] + -1;
    uVar1 = param_1[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*param_1)(0);
      }
      else {
        (**(code **)*param_1)(1);
      }
    }
  }
  CloseHandle((HANDLE)**(undefined4 **)(unaff_ESI + 0xb8));
  if (*(int *)(unaff_ESI + 0xb8) != 0) {
    FUN_0059ade0();
    return;
  }
  return;
}

