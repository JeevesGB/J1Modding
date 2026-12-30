// FUN_004bb180 at 004bb180

void FUN_004bb180(void)

{
  int in_EAX;
  int *unaff_ESI;
  
  (**(code **)(*unaff_ESI + 8))(in_EAX + 0x2c,0x28);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 0x70,4);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 0x54,0x10);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 100,4);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 0x68,4);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 0x6c,4);
  return;
}

