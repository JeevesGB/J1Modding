// FUN_004e7cf7 at 004e7cf7

void FUN_004e7cf7(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *in_EAX;
  int iVar3;
  int *piVar4;
  bool in_ZF;
  
  if (((!in_ZF) && (*in_EAX != -1)) && (in_EAX[3] != -1)) {
    FUN_004e7c40();
  }
  if (DAT_0075e024 != (int *)0x0) {
    if (*in_EAX == -1) {
      (**(code **)(*DAT_0075e024 + 0x1c))(in_EAX[2]);
    }
    else {
      (**(code **)(*DAT_0075e024 + 0x28))(in_EAX[3]);
    }
  }
  if (DAT_0075e020 != (int *)0x0) {
    (**(code **)(*DAT_0075e020 + 0x30))(in_EAX[2]);
    if (DAT_0075e020 != (int *)0x0) {
      (**(code **)(*DAT_0075e020 + 0x14))(in_EAX[3]);
    }
  }
  puVar1 = (undefined4 *)in_EAX[0x3c];
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + -1;
    uVar2 = puVar1[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*puVar1)(0);
      }
      else {
        (**(code **)*puVar1)(1);
      }
    }
  }
  piVar4 = (int *)(DAT_007691b4 + -0x208);
  for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
    *in_EAX = *piVar4;
    piVar4 = piVar4 + 1;
    in_EAX = in_EAX + 1;
  }
  DAT_007691b4 = DAT_007691b4 + -0x208;
  DAT_0075e00c = 0;
  FUN_004e6630();
  return;
}

