// FUN_00576e40 at 00576e40

void FUN_00576e40(undefined4 param_1)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  
  piVar1 = *(int **)(*in_EAX + 0x480);
  if ((((piVar1 != (int *)0x0) && (*piVar1 != 0)) &&
      (iVar2 = FUN_0056d790(param_1,piVar1[5],piVar1[2],&LAB_00576c60), iVar2 != 0)) &&
     ((iVar2 - piVar1[5]) / piVar1[2] != -1)) {
    FUN_0056d690();
  }
  return;
}

