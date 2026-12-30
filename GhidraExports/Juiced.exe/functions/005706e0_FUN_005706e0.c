// FUN_005706e0 at 005706e0

void FUN_005706e0(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  
  iVar1 = *(int *)(in_EAX + 0x118);
  iVar2 = FUN_0056fbd0();
  if (iVar2 == 0) {
    FUN_0056f650();
    return;
  }
  if (iVar1 != *(int *)(in_EAX + 0x118)) {
    FUN_005712b0();
  }
  if (iVar2 == 1) {
    FUN_0056f650();
    *(undefined4 *)(in_EAX + 0x10) = 4;
    FUN_00571260(0,0,0);
  }
  return;
}

