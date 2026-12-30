// FUN_00933190 at 00933190

undefined4 __thiscall FUN_00933190(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  if (param_3 == iVar1) {
    FUN_009331d0(param_2);
    uVar2 = 0;
  }
  else {
    uVar2 = 4;
  }
  return uVar2;
}

