// thunk_FUN_0106ac70 at 004e9fd0

bool thunk_FUN_0106ac70(void)

{
  uint unaff_ESI;
  
  if ((uint)((DAT_007691b4 - DAT_007691b0) / 0x208) <= unaff_ESI) {
    return false;
  }
  return *(int *)(DAT_007691b0 + unaff_ESI * 0x208) == -1;
}

