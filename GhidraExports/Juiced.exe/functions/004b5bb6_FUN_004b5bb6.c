// FUN_004b5bb6 at 004b5bb6

void __fastcall
FUN_004b5bb6(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int in_EAX;
  
  if (param_1 < 0x32) {
    *(undefined4 *)(in_EAX + param_1 * 4) = param_2;
    *(undefined4 *)(in_EAX + 200 + *(int *)(in_EAX + 800) * 4) = param_3;
    *(undefined4 *)(in_EAX + 400 + *(int *)(in_EAX + 800) * 4) = param_4;
    *(undefined4 *)(in_EAX + 600 + *(int *)(in_EAX + 800) * 4) = param_5;
    *(int *)(in_EAX + 800) = *(int *)(in_EAX + 800) + 1;
  }
  return;
}

