// FUN_00519ab0 at 00519ab0

undefined4 __thiscall FUN_00519ab0(int *param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  
  if ((*(int *)(in_EAX + 0xc) == 4) && ((*(byte *)(in_EAX + 0x24) & 4) != 0)) {
    iVar1 = (**(code **)(*param_1 + 0xcc))(param_1,param_2,&param_2);
    if (iVar1 == 0) {
      return param_2;
    }
  }
  return 0;
}

