// thunk_FUN_01067840 at 004476e0

void thunk_FUN_01067840(undefined4 param_1)

{
  int in_EAX;
  int unaff_EBX;
  
  if (*(int *)(in_EAX + 0x48) != 0) {
    thunk_FUN_00419ca3();
    *(undefined4 *)(in_EAX + 0x48) = 0;
  }
  if (unaff_EBX != 0) {
    FUN_005a8920(param_1,unaff_EBX,(undefined4 *)(in_EAX + 0x48));
  }
  return;
}

