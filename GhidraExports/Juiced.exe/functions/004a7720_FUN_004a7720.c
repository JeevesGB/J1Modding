// FUN_004a7720 at 004a7720

void __fastcall FUN_004a7720(int param_1)

{
  int *in_EAX;
  
  FUN_004bb180();
  if (*(short *)(param_1 + 0x78) == 0) {
    (**(code **)(*in_EAX + 8))(param_1 + 0x7a,100);
    (**(code **)(*in_EAX + 8))(param_1 + 0xde,100);
  }
  (**(code **)(*in_EAX + 8))(param_1 + 0x2c0,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x2c4,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x2c8,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x2cc,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x2f0,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x30c,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x328,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x330,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x224,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x2d4,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x2d8,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x334,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x338,4);
  (**(code **)(*in_EAX + 8))(param_1 + 0x2d0,4);
  return;
}

