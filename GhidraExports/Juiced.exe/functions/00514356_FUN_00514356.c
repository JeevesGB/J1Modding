// FUN_00514356 at 00514356

void FUN_00514356(void)

{
  HWND in_EAX;
  int iVar1;
  int unaff_ESI;
  tagMSG local_1c;
  
  iVar1 = PeekMessageA(&local_1c,in_EAX,0,0,1);
  while ((iVar1 != 0 && ((*(uint *)(unaff_ESI + 0x14) & 1) != 0))) {
    if ((local_1c.message == 0x12) || ((local_1c.message == 0x10 || (DAT_0075e754 != 0)))) {
      *(uint *)(unaff_ESI + 0x14) = *(uint *)(unaff_ESI + 0x14) & 0xfffffffe;
    }
    TranslateMessage(&local_1c);
    DispatchMessageA(&local_1c);
    iVar1 = PeekMessageA(&local_1c,*(HWND *)(unaff_ESI + 0x210),0,0,1);
  }
  return;
}

