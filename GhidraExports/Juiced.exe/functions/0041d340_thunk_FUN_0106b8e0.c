// thunk_FUN_0106b8e0 at 0041d340

int * thunk_FUN_0106b8e0(int *param_1)

{
  int *piVar1;
  int *unaff_EBX;
  
  if (param_1 != unaff_EBX) {
    piVar1 = (int *)((param_1[1] - *param_1) / 0x38);
    if ((int *)((unaff_EBX[3] - *unaff_EBX) / 0x38) < piVar1) {
      LOCK();
      UNLOCK();
      return piVar1;
    }
    if ((int *)((unaff_EBX[1] - *unaff_EBX) / 0x38) < piVar1) {
      thunk_FUN_010606e0();
      LOCK();
      UNLOCK();
      return (int *)unaff_EBX[1];
    }
    thunk_FUN_010606e0();
    unaff_EBX[1] = *unaff_EBX + (int)piVar1 * 0x38;
  }
  return unaff_EBX;
}

