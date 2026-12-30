// FUN_004ec680 at 004ec680

uint FUN_004ec680(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_004edd90();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x24) = 1;
  }
  (**(code **)(*DAT_0075e26c + 8))();
  uVar2 = (**(code **)(*DAT_0075e26c + 0x1c))(0x24,1);
  (**(code **)(*DAT_0075e26c + 0xc))();
  return uVar2 & 1;
}

