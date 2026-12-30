// FUN_0055bb30 at 0055bb30

undefined4 __thiscall FUN_0055bb30(int *param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_2 != -1) {
    (**(code **)(*param_1 + 0x28))(param_2);
    uVar3 = param_1[0x29];
    if (uVar3 < 5) {
      piVar1 = param_1 + uVar3 * 0x17 + 0x2a;
      param_1[0x29] = uVar3 + 1;
      (**(code **)(*(int *)param_1[2] + 0x10))(param_2);
      uVar3 = 0;
      *piVar1 = param_2;
      piVar1[1] = 0;
      piVar1[2] = param_1[8];
      if (param_1[8] != 0) {
        piVar2 = param_1 + 9;
        do {
          (**(code **)(*(int *)param_1[2] + 0x2c))(*piVar2);
          piVar1[3] = *piVar2;
          piVar1[4] = 0;
          piVar1[5] = 0;
          piVar1[6] = 0;
          piVar1[7] = 0;
          if ((code *)param_1[3] != (code *)0x0) {
            (*(code *)param_1[3])(0,param_1[4]);
          }
          uVar3 = uVar3 + 1;
          piVar2 = piVar2 + 8;
          piVar1 = piVar1 + 5;
        } while (uVar3 < (uint)param_1[8]);
      }
      return 1;
    }
  }
  return 0;
}

