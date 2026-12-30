// FUN_0050ffc0 at 0050ffc0

int FUN_0050ffc0(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  undefined4 *unaff_EBX;
  
  iVar2 = *(int *)(in_EAX + 4);
  iVar1 = *(int *)(*(int *)(in_EAX + 4) + 4);
  while (iVar1 != 0) {
    iVar3 = FUN_005cbe06(*(undefined4 *)(iVar1 + 0x10),*unaff_EBX);
    if (iVar3 < 0) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    else {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
  }
  return iVar2;
}

