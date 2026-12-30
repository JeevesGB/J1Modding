// FUN_004a62c0 at 004a62c0

void FUN_004a62c0(void)

{
  int in_EAX;
  int *unaff_ESI;
  
  (**(code **)(*unaff_ESI + 8))();
  (**(code **)(*unaff_ESI + 8))(in_EAX + 4,4);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 8,4);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 0xc,4);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 0x10,0xf78);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 0xf8c,4);
  (**(code **)(*unaff_ESI + 8))(in_EAX + 0xf90,4);
  return;
}

