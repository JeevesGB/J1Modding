// FUN_0054fa40 at 0054fa40

int FUN_0054fa40(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int in_EAX;
  int iVar4;
  
  piVar1 = param_1;
  puVar3 = *(undefined4 **)(in_EAX + 4);
  if (puVar3 != *(undefined4 **)(in_EAX + 0xc)) {
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_1;
    }
    *(int *)(in_EAX + 4) = *(int *)(in_EAX + 4) + 4;
    iVar4 = *(int *)(*param_1 + 4) + (int)param_1;
    piVar1 = (int *)(iVar4 + 4);
    *piVar1 = *piVar1 + 1;
    return iVar4;
  }
  FUN_00596120(puVar3,&param_1,1,1);
  iVar4 = *(int *)(*piVar1 + 4);
  piVar2 = (int *)(iVar4 + 4 + (int)piVar1);
  *piVar2 = *piVar2 + 1;
  return iVar4 + (int)piVar1;
}

