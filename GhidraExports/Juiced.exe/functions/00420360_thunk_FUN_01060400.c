// thunk_FUN_01060400 at 00420360

int thunk_FUN_01060400(void)

{
  int in_EAX;
  
  return (*(int *)(*(int *)(in_EAX + 200) + 0x130) - *(int *)(*(int *)(in_EAX + 200) + 300) >> 2) +
         2;
}

