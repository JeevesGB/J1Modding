// FUN_0055f160 at 0055f160

bool __thiscall FUN_0055f160(int param_1,int param_2,int param_3)

{
  if (param_2 == -1) {
    if (param_3 == -1) {
      return true;
    }
  }
  else if (param_3 != -1) {
    return *(int *)(*(int *)(param_1 + 0x120) + 4 + param_2 * 0x48) ==
           *(int *)(*(int *)(param_1 + 0x120) + 4 + param_3 * 0x48);
  }
  return false;
}

