// FUN_0059bb30 at 0059bb30

void FUN_0059bb30(void)

{
  if (DAT_0075e758 != (HCURSOR)0x0) {
    ShowCursor(1);
    SetCursor(DAT_0075e758);
    DAT_0075e758 = (HCURSOR)0x0;
  }
  return;
}

