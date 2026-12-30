// FUN_005712b0 at 005712b0

void FUN_005712b0(void)

{
  int in_EAX;
  
  if (*(code **)(in_EAX + 0x120) != (code *)0x0) {
    (**(code **)(in_EAX + 0x120))
              (*(undefined4 *)(in_EAX + 4),*(undefined4 *)(in_EAX + 0x118),
               *(undefined4 *)(in_EAX + 0x11c),*(undefined4 *)(in_EAX + 0x114),
               **(undefined4 **)(in_EAX + 0x110),*(undefined4 *)(in_EAX + 0x40));
  }
  return;
}

