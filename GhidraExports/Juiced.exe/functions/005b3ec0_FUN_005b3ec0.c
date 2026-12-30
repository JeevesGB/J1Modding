// FUN_005b3ec0 at 005b3ec0

void FUN_005b3ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x130) = param_1;
  *(undefined4 *)(in_EAX + 0x134) = param_2;
  *(undefined4 *)(in_EAX + 0x138) = param_3;
  if (param_4 != 0) {
    iVar1 = *(int *)(in_EAX + 200);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(in_EAX + 0x130);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(in_EAX + 0x134);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(in_EAX + 0x138);
    FUN_00534170();
  }
  return;
}

