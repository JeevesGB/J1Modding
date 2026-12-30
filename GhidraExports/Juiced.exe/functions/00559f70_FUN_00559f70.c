// FUN_00559f70 at 00559f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00559f70(void)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int in_EAX;
  
  piVar1 = *(int **)(in_EAX + 0x30);
  _DAT_0075e1b0 = *piVar1;
  fVar2 = (float)*piVar1;
  if (_DAT_0075e1b0 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  _DAT_0075e1b4 = piVar1[1];
  fVar2 = fVar2 * *(float *)(in_EAX + 0x48) * *(float *)(in_EAX + 0x40) +
          (float)*(int *)(in_EAX + 0x50);
  fVar3 = (float)_DAT_0075e1b4;
  if (_DAT_0075e1b4 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * *(float *)(in_EAX + 0x4c) * *(float *)(in_EAX + 0x44) +
          (float)*(int *)(in_EAX + 0x54);
  if (DAT_0075e19c != 0) {
    if (*(int *)(DAT_0075e19c + 0x20) == 0) {
      FUN_0055aeb0(fVar2,fVar3,*(undefined4 *)(in_EAX + 0x40),*(undefined4 *)(in_EAX + 0x44),
                   *(undefined4 *)(in_EAX + 0x58));
    }
    else {
      FUN_0055b070(fVar2,fVar3,*(undefined4 *)(in_EAX + 0x40),*(undefined4 *)(in_EAX + 0x44),
                   *(undefined4 *)(in_EAX + 0x58));
    }
  }
  if (DAT_0075e14c != (int *)0x0) {
    (**(code **)(*DAT_0075e14c + 0x18))();
    FUN_0051b6f0();
  }
  DAT_00718538 = 0x10009;
  DAT_0075e14c = (int *)0x0;
  if (DAT_0075e158 != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0055a04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0075e158)();
    return;
  }
  return;
}

