// FUN_0042a550 at 0042a550

float10 FUN_0042a550(void)

{
  int iVar1;
  
  iVar1 = thunk_FUN_01060b10();
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_01060b10();
    return (float10)*(float *)(iVar1 + 8);
  }
  return (float10)0.0;
}

