// FUN_004b1450 at 004b1450

void FUN_004b1450(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  int iVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar2 = DAT_0075dcbc;
  iVar3 = 0;
  *(undefined4 *)(unaff_EBX + 0xc) = 1;
  *(undefined4 *)(unaff_EBX + 0x144) = 0;
  *(undefined4 *)(unaff_EBX + 0x11c) = 0;
  *(undefined4 *)(unaff_EBX + 0x128) = 0;
  *(undefined4 *)(unaff_EBX + 0x130) = 0;
  *(undefined4 *)(unaff_EBX + 300) = 0;
  if (0 < (int)(*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) & 0xfffffffcU)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar2 + 0x70) + iVar3 * 4);
      local_10 = *(undefined4 *)(iVar1 + 0x10);
      local_c = *(undefined4 *)(iVar1 + 0x14);
      local_8 = *(undefined4 *)(iVar1 + 0x18);
      local_4 = *(undefined4 *)(iVar1 + 0x1c);
      (**(code **)**(undefined4 **)(unaff_EBX + 8))(&local_10);
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70) >> 2);
  }
  return;
}

