// FUN_0051b627 at 0051b627

void FUN_0051b627(void)

{
  int in_EAX;
  bool in_ZF;
  
  if (!in_ZF) {
    FUN_0059ad40("%s pass %d\n",*(undefined4 *)(in_EAX + 0x34));
  }
  if (DAT_0075e110 != 0) {
    FUN_0051b6f0();
  }
  DAT_0075e110 = in_EAX;
  FUN_0051b690();
  if (DAT_0075e10c != 0) {
    FUN_0059ad40("%s BeginPass %d\n",*(undefined4 *)(in_EAX + 0x34));
  }
  (**(code **)(**(int **)(in_EAX + 8) + 0x108))(*(int **)(in_EAX + 8));
  return;
}

