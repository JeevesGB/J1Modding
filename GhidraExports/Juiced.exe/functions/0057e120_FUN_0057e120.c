// FUN_0057e120 at 0057e120

undefined4 FUN_0057e120(undefined4 param_1)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  
  if (in_EAX == (int *)0x0) {
    return 0;
  }
  iVar2 = (*(code *)in_EAX[3])(param_1,in_EAX[1]);
  piVar1 = *(int **)(*in_EAX + iVar2 * 4);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    iVar2 = FUN_0056d790(param_1,piVar1[5],piVar1[2],in_EAX[4]);
    if ((iVar2 != 0) && ((iVar2 - piVar1[5]) / piVar1[2] != -1)) {
      FUN_0056d690();
      return 1;
    }
  }
  return 0;
}

