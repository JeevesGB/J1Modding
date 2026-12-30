// FUN_00632ba3 at 00632ba3

void __fastcall FUN_00632ba3(int *param_1)

{
  int iVar1;
  
  if (param_1[5] != 0) {
    FUN_00630f60(3);
    param_1[5] = 0;
  }
  iVar1 = *param_1;
  if (((((iVar1 == 0) || (iVar1 == 2)) || (iVar1 == 4)) || ((5 < iVar1 && (iVar1 < 0xb)))) &&
     (param_1[3] != 0)) {
    FUN_004eead0(param_1[3]);
    param_1[3] = 0;
  }
  iVar1 = param_1[6];
  while (iVar1 != 0) {
    iVar1 = param_1[6];
    param_1[6] = *(int *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = 0;
    FUN_00632ba3();
    FUN_004eead0(iVar1);
    iVar1 = param_1[6];
  }
  return;
}

