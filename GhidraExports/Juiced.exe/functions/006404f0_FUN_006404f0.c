// FUN_006404f0 at 006404f0

undefined4 FUN_006404f0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (param_1[5] == 0xca) {
    FUN_00673790(param_1);
    if (param_1[0x10] != 0) {
      param_1[5] = 0xcf;
      return 1;
    }
    param_1[5] = 0xcb;
  }
  iVar3 = param_1[5];
  if (iVar3 == 0xcb) {
    if (*(int *)(param_1[0x6e] + 0x10) != 0) {
      while( true ) {
        if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
          (**(code **)param_1[2])(param_1);
        }
        iVar3 = (**(code **)param_1[0x6e])(param_1);
        if (iVar3 == 0) {
          return 0;
        }
        if (iVar3 == 2) break;
        iVar1 = param_1[2];
        if ((iVar1 != 0) &&
           (((iVar3 == 3 || (iVar3 == 1)) &&
            (iVar3 = *(int *)(iVar1 + 4) + 1, *(int *)(iVar1 + 4) = iVar3,
            *(int *)(iVar1 + 8) <= iVar3)))) {
          *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + param_1[0x51];
        }
      }
    }
    param_1[0x27] = param_1[0x25];
    uVar4 = FUN_006403f0();
    return uVar4;
  }
  if (iVar3 != 0xcc) {
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x14;
    puVar2[6] = iVar3;
    (*(code *)*puVar2)(param_1);
  }
  uVar4 = FUN_006403f0();
  return uVar4;
}

