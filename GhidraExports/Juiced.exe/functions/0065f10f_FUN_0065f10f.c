// FUN_0065f10f at 0065f10f

undefined4 __thiscall
FUN_0065f10f(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x54))
                    (*(undefined4 *)(*(int *)(param_1[5] + *param_2 * 4) + 0x6c));
  if (iVar1 == 0x11) {
    *param_5 = &DAT_00e40000;
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00684c87(param_2,param_3,param_4,param_5);
  }
  return uVar2;
}

