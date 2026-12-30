// FUN_00523ce0 at 00523ce0

undefined4 FUN_00523ce0(void)

{
  int in_EAX;
  undefined1 uVar1;
  
  if ((*(int *)(in_EAX + 8) == 0) ||
     ((undefined1 *)(*(int *)(in_EAX + 0x10) + *(int *)(in_EAX + 8)) <= *(undefined1 **)(in_EAX + 4)
     )) {
    uVar1 = 0;
  }
  else {
    uVar1 = **(undefined1 **)(in_EAX + 4);
  }
  switch(uVar1) {
  case 9:
  case 10:
  case 0xd:
  case 0x20:
  case 0x23:
  case 0x2f:
  case 0x3b:
    return 1;
  default:
    return 0;
  }
}

