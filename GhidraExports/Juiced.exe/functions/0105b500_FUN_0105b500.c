// FUN_0105b500 at 0105b500

void FUN_0105b500(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(in_EAX + 0x10);
  *(undefined4 *)(iVar1 + 0x160) = param_1;
  *(undefined4 *)(iVar1 + 0x164) = param_2;
  *(undefined4 *)(*(int *)(in_EAX + 0x10) + 400) = 0;
  *(undefined4 *)(*(int *)(in_EAX + 0x10) + 0x198) = 0x3e800000;
  return;
}

