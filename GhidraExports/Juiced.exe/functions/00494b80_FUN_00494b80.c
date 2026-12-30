// FUN_00494b80 at 00494b80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00494b80(void)

{
  float fVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_004f72c0();
  if (*(int *)(in_EAX + 0xac) != 0) {
    if (*(int *)(in_EAX + 0x188) == 0) {
      fVar3 = (float10)0.0;
    }
    else {
      fVar1 = (float)fVar3 * (float)fVar3;
      if (0.0 <= fVar1) {
        if (0.8 < fVar1) {
          fVar1 = 0.8;
        }
      }
      else {
        fVar1 = 0.0;
      }
      iVar2 = FUN_00424210(fVar1 * 110000.0);
      if (*(int *)(in_EAX + 0xac) != 0) {
        (**(code **)(**(int **)(in_EAX + 0xac) + 0x20))(iVar2 + 22000);
      }
      fVar3 = (float10)FUN_004f72c0();
      if (fVar3 * (float10)_DAT_007168cc <= (float10)_DAT_007168d0) {
        fVar3 = (float10)FUN_004f72c0();
        fVar3 = fVar3 * (float10)_DAT_007168cc;
      }
      else {
        fVar3 = (float10)_DAT_007168d0;
      }
    }
    if (*(int *)(in_EAX + 0xac) != 0) {
      (**(code **)(**(int **)(in_EAX + 0xac) + 0x1c))
                ((float)(fVar3 * (float10)*(float *)(in_EAX + 0x144)));
      FUN_00494c90(0);
      return;
    }
  }
  FUN_00494c90(0);
  return;
}

