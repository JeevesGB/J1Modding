// FUN_0056fe60 at 0056fe60

undefined4 FUN_0056fe60(undefined1 param_1)

{
  int *in_EAX;
  int iVar1;
  
  if (in_EAX == (int *)0x0) {
    return 0;
  }
  if (in_EAX[2] <= in_EAX[3] + 1) {
    if (in_EAX[6] != 0) {
      *(undefined4 *)(*in_EAX + 0xc0) = 1;
      *(undefined4 *)(*in_EAX + 0x34) = 2;
      return 0;
    }
    iVar1 = FUN_0056fcb0();
    if (iVar1 == 0) {
      *(undefined4 *)(*in_EAX + 0xc0) = 1;
      *(undefined4 *)(*in_EAX + 0x34) = 1;
      return 0;
    }
  }
  *(undefined1 *)(in_EAX[1] + in_EAX[3]) = param_1;
  in_EAX[3] = in_EAX[3] + 1;
  *(undefined1 *)(in_EAX[3] + in_EAX[1]) = 0;
  return 1;
}

