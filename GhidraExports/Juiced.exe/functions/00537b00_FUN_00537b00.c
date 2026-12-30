// FUN_00537b00 at 00537b00

void __fastcall FUN_00537b00(int param_1,undefined4 *param_2)

{
  undefined4 *in_EAX;
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = in_EAX + 6;
    do {
      if (in_EAX != (undefined4 *)0x0) {
        *in_EAX = *param_2;
        puVar1[-5] = param_2[1];
        puVar1[-4] = param_2[2];
        puVar1[-3] = param_2[3];
        puVar1[-2] = param_2[4];
        puVar1[-1] = param_2[5];
        *puVar1 = param_2[6];
        puVar1[1] = param_2[7];
        puVar1[2] = param_2[8];
        puVar1[3] = param_2[9];
      }
      in_EAX = in_EAX + 10;
      puVar1 = puVar1 + 10;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}

