// FUN_0055b260 at 0055b260

void FUN_0055b260(void)

{
  void *in_EAX;
  
  if (in_EAX != (void *)0x0) {
    if (*(int *)((int)in_EAX + 0x20) != 0) {
      if (*(int *)((int)in_EAX + 0x4c) != 0) {
        (**(code **)(**(int **)((int)in_EAX + 0x4c) + 8))(*(int **)((int)in_EAX + 0x4c));
      }
      _free(in_EAX);
      return;
    }
    FUN_0055ad80();
  }
  return;
}

