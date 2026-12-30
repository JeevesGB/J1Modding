// FUN_0053e1a0 at 0053e1a0

void FUN_0053e1a0(void)

{
  int in_EAX;
  int unaff_ESI;
  
  if (*(int *)(in_EAX + 0x68) != 0) {
    if (*(int *)(in_EAX + 0x70) == 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x68) + 4) = *(undefined4 *)(in_EAX + 0x6c);
    }
    else {
      *(undefined4 *)(*(int *)(in_EAX + 0x70) + 0x6c) = *(undefined4 *)(in_EAX + 0x6c);
    }
    if (*(int *)(in_EAX + 0x6c) != 0) {
      *(undefined4 *)(*(int *)(in_EAX + 0x6c) + 0x70) = *(undefined4 *)(in_EAX + 0x70);
    }
    *(undefined4 *)(in_EAX + 0x68) = 0;
  }
  if (*(int *)(unaff_ESI + 4) != 0) {
    *(int *)(*(int *)(unaff_ESI + 4) + 0x70) = in_EAX;
    *(undefined4 *)(in_EAX + 0x6c) = *(undefined4 *)(unaff_ESI + 4);
    *(int *)(unaff_ESI + 4) = in_EAX;
    *(undefined4 *)(in_EAX + 0x70) = 0;
    *(int *)(in_EAX + 0x68) = unaff_ESI;
    return;
  }
  *(undefined4 *)(in_EAX + 0x6c) = 0;
  *(int *)(unaff_ESI + 4) = in_EAX;
  *(undefined4 *)(in_EAX + 0x70) = 0;
  *(int *)(in_EAX + 0x68) = unaff_ESI;
  return;
}

