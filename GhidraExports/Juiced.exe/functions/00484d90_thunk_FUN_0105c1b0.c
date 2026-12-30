// thunk_FUN_0105c1b0 at 00484d90

void thunk_FUN_0105c1b0(void)

{
  char *pcVar1;
  
  if (s_CMSCalendar_00714d44[0] != '\0') {
    pcVar1 = s_CMSCalendar_00714d44;
    do {
      pcVar1[-0xffffffff00000004] = '\0';
      pcVar1[-0xffffffff00000003] = '\0';
      pcVar1[-0xffffffff00000002] = '\0';
      pcVar1[-0xffffffff00000001] = '\0';
      pcVar1 = pcVar1 + 0x4c;
    } while (*pcVar1 != '\0');
  }
  return;
}

