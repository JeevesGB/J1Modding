// FUN_004b01c0 at 004b01c0

void FUN_004b01c0(void)

{
  int iVar1;
  int *unaff_EBX;
  int unaff_ESI;
  int iVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004ab700(0x44fa0000,0);
  iVar1 = *unaff_EBX;
  iVar2 = 0;
  if (0 < (int)(unaff_EBX[1] - iVar1 & 0xfffffffcU)) {
    do {
      local_c = *(undefined4 *)(unaff_ESI + 0x14);
      local_10 = *(undefined4 *)(unaff_ESI + 0x10);
      local_4 = *(undefined4 *)(unaff_ESI + 0x1c);
      local_8 = *(undefined4 *)(unaff_ESI + 0x18);
      (**(code **)**(undefined4 **)(*(int *)(iVar1 + iVar2 * 4) + 8))(&local_10);
      iVar1 = *unaff_EBX;
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_EBX[1] - iVar1 >> 2);
  }
  return;
}

