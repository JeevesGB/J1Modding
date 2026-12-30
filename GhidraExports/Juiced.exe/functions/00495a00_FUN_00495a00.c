// FUN_00495a00 at 00495a00

void FUN_00495a00(undefined4 param_1)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(in_EAX + 0x40);
  iVar1 = 2;
  do {
    iVar3 = 5;
    do {
      if (*piVar2 != 0) {
        (**(code **)(*(int *)*piVar2 + 0x2c))(param_1);
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

