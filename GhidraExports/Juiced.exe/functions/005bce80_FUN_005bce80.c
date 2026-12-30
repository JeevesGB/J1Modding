// FUN_005bce80 at 005bce80

void __fastcall FUN_005bce80(int *param_1)

{
  param_1[0xe] = 0;
  if ((int *)**(int **)param_1[0x18] != *(int **)param_1[0x18]) {
    do {
      (**(code **)(*param_1 + 0x18))(*(undefined4 *)(**(int **)param_1[0x18] + 8));
    } while ((int *)**(int **)param_1[0x18] != *(int **)param_1[0x18]);
  }
  return;
}

