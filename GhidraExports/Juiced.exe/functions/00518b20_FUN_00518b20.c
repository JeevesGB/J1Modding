// FUN_00518b20 at 00518b20

int FUN_00518b20(void)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  undefined4 *unaff_EBX;
  
  iVar2 = *(int *)(in_EAX + 4);
  iVar1 = *(int *)(*(int *)(in_EAX + 4) + 4);
  while (iVar1 != 0) {
    iVar3 = FUN_005cbe06(*unaff_EBX,*(undefined4 *)(iVar1 + 0x10));
    if (iVar3 < 0) {
      iVar2 = iVar1;
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
  }
  return iVar2;
}

