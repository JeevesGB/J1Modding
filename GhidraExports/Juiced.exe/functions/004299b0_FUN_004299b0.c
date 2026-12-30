// FUN_004299b0 at 004299b0

void FUN_004299b0(void)

{
  int in_EAX;
  int *unaff_ESI;
  
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 8))(in_EAX + 4,4);
    (**(code **)(*unaff_ESI + 8))();
    (**(code **)(*unaff_ESI + 8))(in_EAX + 0x29,0x20);
    (**(code **)(*unaff_ESI + 8))(in_EAX + 0x49,0x20);
    (**(code **)(*unaff_ESI + 8))(in_EAX + 0x18,0x11);
    (**(code **)(*unaff_ESI + 8))(in_EAX + 0x6a,0x20);
  }
  return;
}

