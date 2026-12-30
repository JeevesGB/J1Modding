// FUN_0051efc0 at 0051efc0

void FUN_0051efc0(int param_1)

{
  int *piVar1;
  int in_EAX;
  int *piVar2;
  int *piStack_2c;
  
  if (param_1 == 0) {
    if (*(int *)(in_EAX + 0xc) != 0) {
      piStack_2c = (int *)0x51f050;
      FUN_0051ccd0();
    }
    if (*(int *)(in_EAX + 0x10) != 0) {
      piStack_2c = *(int **)(DAT_0075e0ec + 0x204);
      FUN_0051cd60();
      return;
    }
  }
  else {
    piStack_2c = *(int **)(in_EAX + 0xc);
    (**(code **)(*piStack_2c + 4))();
    piVar2 = *(int **)(in_EAX + 0xc);
    (**(code **)(*piVar2 + 0xa0))(piVar2,(int *)(in_EAX + 0x10));
    piVar1 = *(int **)(in_EAX + 0x10);
    if (piVar1 == (int *)0x0) {
      *(undefined4 *)(in_EAX + 0x14) = 0;
      return;
    }
    (**(code **)(*piVar1 + 0x30))(piVar1,&piStack_2c);
    if (((piVar2 == (int *)0x49) || (piVar2 == (int *)0x4b)) || (piVar2 == (int *)0x4f)) {
      *(undefined4 *)(in_EAX + 0x14) = 6;
      return;
    }
    *(undefined4 *)(in_EAX + 0x14) = 2;
  }
  return;
}

