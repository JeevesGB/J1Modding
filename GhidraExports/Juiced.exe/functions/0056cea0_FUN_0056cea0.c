// FUN_0056cea0 at 0056cea0

void FUN_0056cea0(void)

{
  void *unaff_EBX;
  
  FUN_0057cd70();
  FUN_0057c340();
  FUN_00569d30();
  if (*(int *)((int)unaff_EBX + 0x4c) != 0) {
    FUN_0056d5c0();
  }
  *(undefined4 *)((int)unaff_EBX + 0x4c) = 0;
  if (*(void **)((int)unaff_EBX + 0x4f0) != (void *)0x0) {
    _free(*(void **)((int)unaff_EBX + 0x4f0));
    *(undefined4 *)((int)unaff_EBX + 0x4f0) = 0;
  }
  closesocket(*(SOCKET *)((int)unaff_EBX + 0x20));
  *(undefined4 *)((int)unaff_EBX + 0x20) = 0xffffffff;
  *(undefined4 *)((int)unaff_EBX + 0x18) = 0;
  *(undefined4 *)((int)unaff_EBX + 0x14) = 0;
  *(undefined4 *)((int)unaff_EBX + 0x1c) = 0;
  *(undefined4 *)((int)unaff_EBX + 0xc) = 0;
  *(undefined4 *)((int)unaff_EBX + 8) = 0;
  *(undefined4 *)((int)unaff_EBX + 0x10) = 0;
  _free(unaff_EBX);
  return;
}

