// FUN_00500c2a at 00500c2a

void FUN_00500c2a(void)

{
  undefined4 in_EAX;
  undefined4 uVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  int in_stack_00000014;
  
  uVar1 = FUN_0059ad80(in_EAX);
  *(undefined4 *)(unaff_EDI + 0x2c) = uVar1;
  if (in_stack_00000014 != unaff_EBP) {
    FUN_00401420();
  }
  (**(code **)(**(int **)(*(int *)(unaff_EDI + 8) + 0x18) + 0x10))();
  (**(code **)**(undefined4 **)(*(int *)(unaff_EDI + 8) + 0x18))();
  iVar2 = FUN_00500aa0();
  if (iVar2 == 0) {
    do {
      (**(code **)(**(int **)(*(int *)(unaff_EDI + 8) + 0x18) + 0x10))(*unaff_ESI);
      (**(code **)**(undefined4 **)(*(int *)(unaff_EDI + 8) + 0x18))
                (*(undefined4 *)(unaff_EDI + 0x2c),
                 (*(uint *)(*(int *)(unaff_EDI + 0x34) + 4) >> 0xf) * 8 + 8);
      iVar2 = FUN_00500aa0();
    } while (iVar2 == 0);
    return;
  }
  return;
}

