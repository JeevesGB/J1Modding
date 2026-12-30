// FUN_0054fde0 at 0054fde0

int FUN_0054fde0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_EAX;
  int iVar3;
  
  FUN_00553ac0();
  FUN_005538b0(param_1);
  puVar2 = *(undefined4 **)(in_EAX + 8);
  if (puVar2 != *(undefined4 **)(in_EAX + 0x10)) {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
    *(int *)(in_EAX + 8) = *(int *)(in_EAX + 8) + 4;
    iVar3 = *(int *)(*param_1 + 4) + (int)param_1;
    piVar1 = (int *)(iVar3 + 4);
    *piVar1 = *piVar1 + 1;
    return iVar3;
  }
  FUN_00596120(puVar2,&stack0x00000000,1,1);
  iVar3 = *(int *)(*param_1 + 4);
  piVar1 = (int *)(iVar3 + 4 + (int)param_1);
  *piVar1 = *piVar1 + 1;
  return iVar3 + (int)param_1;
}

