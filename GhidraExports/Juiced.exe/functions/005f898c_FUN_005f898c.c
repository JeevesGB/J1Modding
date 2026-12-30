// FUN_005f898c at 005f898c

int __thiscall FUN_005f898c(int param_1,int param_2)

{
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x44) == 0) {
      FUN_005fb3c6(param_1 + 0x18,param_1 + 0x278,0,"internal error: production failed");
      *(undefined4 *)(param_1 + 0x44) = 1;
    }
    param_2 = 0;
  }
  return param_2;
}

