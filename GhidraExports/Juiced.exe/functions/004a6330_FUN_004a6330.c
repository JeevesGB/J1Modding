// FUN_004a6330 at 004a6330

void FUN_004a6330(void)

{
  int in_EAX;
  undefined4 *unaff_ESI;
  
  (**(code **)*unaff_ESI)();
  (**(code **)*unaff_ESI)(in_EAX + 4,4);
  (**(code **)*unaff_ESI)(in_EAX + 8,4);
  (**(code **)*unaff_ESI)(in_EAX + 0xc,4);
  (**(code **)*unaff_ESI)(in_EAX + 0x10,0xf78);
  (**(code **)*unaff_ESI)(in_EAX + 0xf8c,4);
  (**(code **)*unaff_ESI)(in_EAX + 0xf90,4);
  return;
}

