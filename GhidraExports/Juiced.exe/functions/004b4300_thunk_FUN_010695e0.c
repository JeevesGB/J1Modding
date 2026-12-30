// thunk_FUN_010695e0 at 004b4300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_010695e0(int *param_1)

{
  int in_EAX;
  
  *param_1 = in_EAX;
  param_1[0x9f5] = 0;
  param_1[2] = 0;
  param_1[0x9f7] = 0;
  if (in_EAX == 0) {
    FUN_004b4380();
    param_1[0x9f6] = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
  }
  else {
    if (in_EAX == 1) {
      FUN_004b4560();
      param_1[0x9f6] = param_1[0x9fa];
      return;
    }
    if (in_EAX == 2) {
      LOCK();
      UNLOCK();
      return;
    }
  }
  return;
}

