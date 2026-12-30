// FUN_0051b6f0 at 0051b6f0

void FUN_0051b6f0(void)

{
  undefined4 *in_EAX;
  
  if (in_EAX[8] != 0) {
    if (DAT_0075e10c != 0) {
      FUN_0059ad40("%s end\n",in_EAX[0xd]);
    }
    in_EAX[8] = 0;
    (**(code **)(*(int *)in_EAX[2] + 0x110))((int *)in_EAX[2]);
    (**(code **)(*(int *)in_EAX[2] + 0x114))((int *)in_EAX[2]);
    if (*(int *)(in_EAX[7] + 0x2c) != 0) {
      (**(code **)(*(int *)*in_EAX + 0x178))((int *)*in_EAX,0,&DAT_0079ace8,0x34);
    }
  }
  return;
}

