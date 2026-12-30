// FUN_00514f60 at 00514f60

void FUN_00514f60(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int in_EAX;
  bool bVar2;
  
  *(undefined4 *)(in_EAX + 0x110) = param_1;
  piVar1 = DAT_0075e14c;
  bVar2 = DAT_0075e14c != (int *)0x0;
  *(undefined4 *)(in_EAX + 0x114) = param_2;
  if (bVar2) {
    (**(code **)(*piVar1 + 0x18))();
    FUN_0051b6f0();
  }
  DAT_00718538 = 0x10009;
  DAT_0075e14c = (int *)0x0;
  if (DAT_0075e158 != (code *)0x0) {
    (*DAT_0075e158)();
  }
  return;
}

