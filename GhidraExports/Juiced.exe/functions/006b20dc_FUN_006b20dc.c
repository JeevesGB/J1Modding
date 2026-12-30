// FUN_006b20dc at 006b20dc

undefined4 FUN_006b20dc(void)

{
  uint in_EAX;
  
  if ((in_EAX & 0x80000) != 0) {
    return 7;
  }
  return 1;
}

