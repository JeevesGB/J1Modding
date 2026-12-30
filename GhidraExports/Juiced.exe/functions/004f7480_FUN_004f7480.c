// FUN_004f7480 at 004f7480

void __fastcall FUN_004f7480(int param_1)

{
  int in_EAX;
  
  if (in_EAX != *(int *)(param_1 + 0x368)) {
    if (*(int *)(param_1 + 0x338) != 0) {
      *(undefined4 *)(param_1 + 0x338) = 1;
      *(undefined4 *)(param_1 + 0x340) = 0;
      *(undefined4 *)(param_1 + 0x33c) = 0;
    }
    FUN_004f7380();
    return;
  }
  return;
}

