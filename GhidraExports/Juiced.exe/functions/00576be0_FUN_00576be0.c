// FUN_00576be0 at 00576be0

undefined4 FUN_00576be0(void)

{
  int in_EAX;
  
  if ((((in_EAX != 0) && (*(int *)(in_EAX + 0xc) == 0)) && (*(int *)(in_EAX + 8) == 0)) &&
     ((*(int *)(in_EAX + 0x18) == 0 && (*(int *)(in_EAX + 0x10) == 0)))) {
    return 1;
  }
  return 0;
}

