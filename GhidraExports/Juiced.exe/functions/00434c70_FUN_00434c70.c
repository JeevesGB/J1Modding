// FUN_00434c70 at 00434c70

void FUN_00434c70(undefined4 param_1)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x10) = param_1;
  *(undefined4 *)(in_EAX + 0x14) = param_1;
  *(undefined4 *)(in_EAX + 0x18) = param_1;
  *(float *)(in_EAX + 0x20) = (float)*(byte *)(in_EAX + 0x13) * 0.003921569;
  *(undefined4 *)(in_EAX + 0x1c) = param_1;
  *(float *)(in_EAX + 0x24) = (float)*(byte *)(in_EAX + 0x17) * 0.003921569;
  *(float *)(in_EAX + 0x28) = (float)*(byte *)(in_EAX + 0x1b) * 0.003921569;
  *(float *)(in_EAX + 0x2c) = (float)*(byte *)(in_EAX + 0x1f) * 0.003921569;
  return;
}

