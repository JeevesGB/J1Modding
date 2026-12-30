// thunk_FUN_01061870 at 004476a0

void thunk_FUN_01061870(undefined4 param_1)

{
  int in_EAX;
  int unaff_EBX;
  
  if (*(int *)(in_EAX + 0x4c) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(in_EAX + 0x4c) = 0;
  }
  if (unaff_EBX != 0) {
    FUN_005a8920(param_1,unaff_EBX,(undefined4 *)(in_EAX + 0x4c));
  }
  return;
}

