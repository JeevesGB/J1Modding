// FUN_0056c8f0 at 0056c8f0

void FUN_0056c8f0(void)

{
  u_short uVar1;
  int in_EAX;
  DWORD DVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  if (*(int *)(in_EAX + 0x10) < 2) {
    return;
  }
  *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(unaff_EDI + 4);
  uVar1 = ntohs(*(u_short *)(unaff_EDI + 2));
  *(u_short *)(in_EAX + 0x30) = uVar1;
  *(undefined1 *)(in_EAX + 0x32) = 1;
  if (*(char *)(unaff_EBX + 0x12) != '\0') {
    if (*(int *)(in_EAX + 0x10) == 2) {
      *(undefined4 *)(in_EAX + 0x10) = 3;
      DVar2 = GetTickCount();
      *(DWORD *)(in_EAX + 0x28) = DVar2 + 5000;
      if (*(int *)(in_EAX + 4) == -1) {
        return;
      }
      (**(code **)(in_EAX + 0x38))(0,*(int *)(in_EAX + 4));
      return;
    }
    if (*(char *)(unaff_EBX + 0x13) != '\0') {
      return;
    }
  }
  FUN_0056c3b0();
  return;
}

