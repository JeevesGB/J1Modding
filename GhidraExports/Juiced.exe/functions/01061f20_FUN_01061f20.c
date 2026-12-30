// FUN_01061f20 at 01061f20

int FUN_01061f20(int param_1)

{
  int in_EAX;
  
  if ((((param_1 != -1) && (in_EAX != -1)) && (in_EAX != 0)) && (in_EAX < 0x7f)) {
    return (in_EAX + 3) * 500;
  }
  return 0;
}

