// FUN_005b9610 at 005b9610

int FUN_005b9610(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  if ((DAT_0075e840 != 0) && (*(int *)(in_EAX + 0x1c) != 0)) {
    iVar1 = (**(code **)(**(int **)(in_EAX + 0x1c) + 0xc))();
    if (iVar1 != 0) {
      (**(code **)(*(int *)*unaff_ESI + 0xc))(unaff_EDI,unaff_retaddr);
      (**(code **)(*(int *)*unaff_ESI + 0x10))(unaff_EDI);
      (**(code **)(*(int *)*unaff_ESI + 0x1c))(0x3f800000);
      (**(code **)(*(int *)*unaff_ESI + 0x34))(0x3f800000);
      (**(code **)(*(int *)*unaff_ESI + 0x28))(0);
      (**(code **)(*(int *)*unaff_ESI + 4))();
      return iVar1;
    }
    *unaff_ESI = 0;
    return 0;
  }
  return 0;
}

