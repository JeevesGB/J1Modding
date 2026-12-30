// FUN_005c1640 at 005c1640

undefined4 __thiscall FUN_005c1640(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_1[0x21] != 0) {
    uVar2 = 0;
    do {
      iVar1 = (**(code **)(*param_1 + 0x34))(uVar2);
      if (iVar1 == 0) {
        *param_2 = uVar2;
        (**(code **)(*param_1 + 0x38))(uVar2);
        return 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)param_1[0x21]);
  }
  return 4;
}

