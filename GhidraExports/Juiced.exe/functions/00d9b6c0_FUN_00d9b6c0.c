// FUN_00d9b6c0 at 00d9b6c0

void __fastcall FUN_00d9b6c0(int *param_1)

{
  if (param_1[2] != 0) {
    (*DAT_0104d4c6)(param_1[2]);
  }
  if (param_1[1] != 0) {
    (*DAT_0104d586)(param_1[1]);
  }
  if (*param_1 != -1) {
    (*DAT_0104d586)(*param_1);
  }
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = -1;
  return;
}

