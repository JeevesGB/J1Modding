// FUN_00523ae0 at 00523ae0

undefined4 FUN_00523ae0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00525210();
  iVar2 = (**(code **)(*piVar1 + 4))(*(undefined4 *)(param_1 + 8));
  return *(undefined4 *)(iVar2 + 0x20);
}

