// FUN_0061949a at 0061949a

undefined4 FUN_0061949a(int param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0x10);
  if (iVar2 == 0) {
    if (param_2 == 0.0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
  }
  else {
    if ((iVar2 != 1) && (iVar2 != 2)) {
      if (iVar2 != 3) {
        return 0x8876086c;
      }
      *(double *)(iVar1 + 0x18) = (double)param_2;
      return 0;
    }
    uVar3 = __ftol();
  }
  *(undefined4 *)(iVar1 + 0x18) = uVar3;
  return 0;
}

