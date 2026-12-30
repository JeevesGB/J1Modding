// FUN_0057e930 at 0057e930

void FUN_0057e930(void)

{
  if (DAT_0075c970 != 0) {
    (**(code **)(*DAT_0075c96c + 0x18))(DAT_0075c96c);
    DAT_0075c96c = (int *)0x0;
    if (DAT_0075c958 != 0) {
      _free(DAT_0075c948);
    }
    DAT_0075c970 = 0;
  }
  return;
}

