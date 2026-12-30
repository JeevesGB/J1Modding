// FUN_00519a70 at 00519a70

undefined4 __thiscall FUN_00519a70(int *param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  
  if (((*(int *)(in_EAX + 8) == 0) && (*(int *)(in_EAX + 0xc) == 2)) &&
     ((*(byte *)(in_EAX + 0x24) & 4) != 0)) {
    iVar1 = (**(code **)(*param_1 + 0x6c))(param_1,param_2,&param_2);
    if (iVar1 == 0) {
      return param_2;
    }
  }
  return 0;
}

