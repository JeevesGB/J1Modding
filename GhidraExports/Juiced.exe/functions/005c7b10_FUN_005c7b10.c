// FUN_005c7b10 at 005c7b10

int FUN_005c7b10(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  
  piVar1 = param_2;
  param_2 = (int *)0x0;
  iVar2 = (**(code **)(unaff_EBX + 0x20))(4);
  if (iVar2 == 0) {
    return -4;
  }
  iVar2 = thunk_FUN_00418a2b(0x13,0x13,0,0,param_2,param_3,&param_1,iVar2);
  if (iVar2 == -3) {
    *(char **)(unaff_EBX + 0x18) = "oversubscribed dynamic bit lengths tree";
    (**(code **)(unaff_EBX + 0x24))();
    return -3;
  }
  if ((iVar2 == -5) || (*piVar1 == 0)) {
    *(char **)(unaff_EBX + 0x18) = "incomplete dynamic bit lengths tree";
    iVar2 = -3;
  }
  (**(code **)(unaff_EBX + 0x24))();
  return iVar2;
}

