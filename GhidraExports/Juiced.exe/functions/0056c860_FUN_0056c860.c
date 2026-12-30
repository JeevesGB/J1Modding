// FUN_0056c860 at 0056c860

void FUN_0056c860(void)

{
  char cVar1;
  u_short uVar2;
  int in_EAX;
  undefined4 uVar3;
  int unaff_EDI;
  
  if (*(char *)(unaff_EDI + 0x13) == '\0') {
    FUN_0056c7c0();
  }
  if (*(int *)(in_EAX + 0x10) < 2) {
    cVar1 = *(char *)(unaff_EDI + 0x13);
    if (cVar1 != '\0') {
      uVar3 = 3;
      if (cVar1 == '\x01') {
        uVar3 = 1;
      }
      else if (cVar1 == '\x02') {
        uVar3 = 2;
      }
      (**(code **)(in_EAX + 0x38))(uVar3,0xffffffff,0,*(undefined4 *)(in_EAX + 0x3c));
      FUN_0056c5a0();
      return;
    }
    *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(unaff_EDI + 0xc);
    uVar2 = ntohs(*(u_short *)(unaff_EDI + 0x10));
    *(u_short *)(in_EAX + 0x30) = uVar2;
    *(undefined4 *)(in_EAX + 0x20) = 0;
    *(undefined4 *)(in_EAX + 0x10) = 2;
    (**(code **)(in_EAX + 0x34))(2,*(undefined4 *)(in_EAX + 0x3c));
    FUN_0056c3b0();
  }
  return;
}

