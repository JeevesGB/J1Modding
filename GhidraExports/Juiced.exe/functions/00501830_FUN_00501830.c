// FUN_00501830 at 00501830

int * __thiscall FUN_00501830(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  
  iVar2 = FUN_00501b80(param_1 + 8,&param_2);
  if (iVar2 != *(int *)(param_1 + 0xc)) {
    piVar1 = *(int **)(iVar2 + 0x20);
    (**(code **)(*piVar1 + 0x10))(0);
    if (unaff_retaddr != 0) {
      FUN_0059ade0();
    }
    return piVar1;
  }
  if (param_2 != 0) {
    FUN_0059ade0();
  }
  return (int *)0x0;
}

