// FUN_00530ad0 at 00530ad0

undefined4 FUN_00530ad0(void)

{
  uint uVar1;
  int iVar2;
  int *unaff_ESI;
  
  FUN_0054c700();
  iVar2 = *unaff_ESI + *(int *)(*(int *)(*unaff_ESI + 4) + 4);
  if ((*(byte *)(iVar2 + 0xb) & 0x40) == 0) {
    return 1;
  }
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
  uVar1 = *(uint *)(iVar2 + 8);
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (*(code *)**(undefined4 **)(iVar2 + 4))(0);
      return 0;
    }
    (*(code *)**(undefined4 **)(iVar2 + 4))(1);
  }
  return 0;
}

