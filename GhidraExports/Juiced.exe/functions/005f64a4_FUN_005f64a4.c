// FUN_005f64a4 at 005f64a4

undefined4 FUN_005f64a4(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)*param_1;
  iVar2 = *piVar1;
  *param_1 = (int)(piVar1 + 1);
  if (iVar2 == 0) {
    iVar2 = piVar1[1];
    *param_1 = (int)(piVar1 + 3);
    if ((((iVar2 == 7) || (iVar2 == 4)) || (iVar2 == 5)) || (iVar2 == 6)) {
      return 0;
    }
  }
  return 0x80004005;
}

