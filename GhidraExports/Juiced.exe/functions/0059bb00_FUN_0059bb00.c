// FUN_0059bb00 at 0059bb00

void FUN_0059bb00(void)

{
  if (DAT_0075e758 == (HCURSOR)0x0) {
    DAT_0075e758 = GetCursor();
    SetCursor((HCURSOR)0x0);
    ShowCursor(0);
  }
  return;
}

