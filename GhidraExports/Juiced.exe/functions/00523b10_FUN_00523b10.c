// FUN_00523b10 at 00523b10

undefined4 FUN_00523b10(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = DAT_0075e14c;
  if (DAT_0075e14c == 0) {
    return 0;
  }
  piVar1 = (int *)FUN_00525210();
  iVar2 = (**(code **)(*piVar1 + 4))(*(undefined4 *)(iVar2 + 8));
  return *(undefined4 *)(iVar2 + 0x20);
}

