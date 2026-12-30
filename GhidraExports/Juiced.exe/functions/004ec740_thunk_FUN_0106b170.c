// thunk_FUN_0106b170 at 004ec740

int __fastcall thunk_FUN_0106b170(undefined4 param_1,uint param_2,int param_3)

{
  int in_EAX;
  uint uVar1;
  
  param_3 = param_2 - param_3;
  if (in_EAX < 0) {
    param_3 = -param_3;
  }
  if (in_EAX < 1) {
    uVar1 = 0;
    do {
      if (param_3 < (int)(&DAT_00724628)[uVar1 * 2]) {
        return *(int *)(uVar1 * 8 + 0x72462c) + param_2;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < 10);
    return param_2 + 10;
  }
  uVar1 = 0;
  do {
    if (param_3 < (int)(&DAT_00724628)[uVar1 * 2]) {
      uVar1 = *(uint *)(uVar1 * 8 + 0x72462c);
      goto LAB_0106b198;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 10);
  uVar1 = 10;
LAB_0106b198:
  if (uVar1 < param_2) {
    return param_2 - uVar1;
  }
  return 0;
}

