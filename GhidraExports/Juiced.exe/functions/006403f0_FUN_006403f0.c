// FUN_006403f0 at 006403f0

undefined4 FUN_006403f0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *unaff_ESI;
  
  if (unaff_ESI[5] != 0xcc) {
    (**(code **)unaff_ESI[0x6a])();
    unaff_ESI[0x23] = 0;
    unaff_ESI[5] = 0xcc;
  }
  iVar1 = *(int *)(unaff_ESI[0x6a] + 8);
  while (iVar1 != 0) {
    puVar2 = (undefined4 *)*unaff_ESI;
    puVar2[5] = 0x30;
    (*(code *)*puVar2)();
    iVar1 = *(int *)(unaff_ESI[0x6a] + 8);
  }
  unaff_ESI[5] = (unaff_ESI[0x11] != 0) + 0xcd;
  return 1;
}

