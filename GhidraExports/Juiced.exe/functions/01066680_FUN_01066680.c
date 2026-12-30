// FUN_01066680 at 01066680

undefined4 FUN_01066680(void)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 0x828) != 0) && (*(int *)(in_EAX + 0x820) == 2)) {
    return 1;
  }
  return 0;
}

