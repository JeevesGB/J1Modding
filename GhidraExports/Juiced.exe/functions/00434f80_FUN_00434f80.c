// FUN_00434f80 at 00434f80

void FUN_00434f80(int param_1)

{
  int *piVar1;
  int in_EAX;
  int iVar2;
  
  if (DAT_0075e818 != (int *)0x0) {
    iVar2 = FUN_005cbe06(in_EAX + 0xc0,&DAT_0075cbb8);
    piVar1 = DAT_0075e818;
    if (iVar2 == 0) {
      if (param_1 != 0) {
        iVar2 = *DAT_0075e818;
        DAT_0075e818[9] = 1;
        (**(code **)(iVar2 + 4))();
        (**(code **)(*piVar1 + 4))();
        return;
      }
      DAT_0075e818[9] = 0;
    }
  }
  return;
}

