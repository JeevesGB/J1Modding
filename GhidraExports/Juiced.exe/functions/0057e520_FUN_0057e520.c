// FUN_0057e520 at 0057e520

void __fastcall FUN_0057e520(int param_1,int param_2,int param_3)

{
  int in_EAX;
  byte bVar1;
  
  *(byte *)(in_EAX + 0x14) = *(byte *)(in_EAX + 0x14) & 0xe3;
  if (param_2 == 0) {
    bVar1 = *(byte *)(in_EAX + 0x14) | 4;
  }
  else {
    if (param_2 != 1) goto LAB_0057e53e;
    bVar1 = *(byte *)(in_EAX + 0x14) | 8;
  }
  *(byte *)(in_EAX + 0x14) = bVar1;
LAB_0057e53e:
  if (*(int *)(param_1 + 0x10) < *(int *)(param_1 + 4)) {
    FUN_0057e330();
    return;
  }
  if (param_3 == 0) {
    if (*(int *)(param_1 + 0x18) != 0) {
      *(int *)(*(int *)(param_1 + 0x18) + 0x20) = in_EAX;
    }
    *(int *)(param_1 + 0x18) = in_EAX;
    *(undefined4 *)(in_EAX + 0x20) = 0;
    if (*(int *)(param_1 + 0x14) == 0) {
      *(int *)(param_1 + 0x14) = in_EAX;
    }
  }
  else {
    *(undefined4 *)(in_EAX + 0x20) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = in_EAX;
    if (*(int *)(param_1 + 0x18) == 0) {
      *(int *)(param_1 + 0x18) = in_EAX;
      *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
      return;
    }
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  return;
}

