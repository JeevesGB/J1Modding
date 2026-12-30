// FUN_00c50856 at 00c50856

undefined4 FUN_00c50856(void)

{
  undefined4 in_EAX;
  int iVar1;
  undefined1 *puVar2;
  
  puVar2 = &DAT_00f14b89;
  for (iVar1 = 0x400; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  return in_EAX;
}

