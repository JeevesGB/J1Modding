// FUN_0062a314 at 0062a314

void __fastcall FUN_0062a314(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  if ((piVar1 != (int *)0x0) &&
     ((iVar2 = *param_1, iVar2 == 4 ||
      ((4 < iVar2 && (((iVar2 < 10 || (iVar2 == 0xf)) || (iVar2 == 0x10)))))))) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[1] = 0;
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    param_1[2] = 0;
  }
  return;
}

