// FUN_0062d99d at 0062d99d

void __fastcall FUN_0062d99d(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  if (((iVar1 == 4) || ((4 < iVar1 && (((iVar1 < 10 || (iVar1 == 0xf)) || (iVar1 == 0x10)))))) &&
     (piVar2 = (int *)param_1[1], piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 8))(piVar2);
    param_1[1] = 0;
  }
  return;
}

