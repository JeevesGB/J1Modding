// FUN_01060400 at 01060400

int FUN_01060400(void)

{
  int in_EAX;
  
  return (*(int *)(*(int *)(in_EAX + 200) + 0x130) - *(int *)(*(int *)(in_EAX + 200) + 300) >> 2) +
         2;
}

