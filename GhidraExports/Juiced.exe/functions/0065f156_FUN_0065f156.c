// FUN_0065f156 at 0065f156

int __thiscall
FUN_0065f156(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_0068452f(param_2,param_3,param_4,param_5);
  if (-1 < iVar1) {
    iVar1 = (**(code **)(*param_1 + 0x54))(*(undefined4 *)(param_2 + 0x6c));
    if (iVar1 == 0x11) {
      *param_5 = 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}

