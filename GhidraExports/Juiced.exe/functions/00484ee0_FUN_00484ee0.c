// FUN_00484ee0 at 00484ee0

void FUN_00484ee0(void)

{
  char *pcVar1;
  int *unaff_EDI;
  
  if (s_CMSCalendar_00714d44[0] != '\0') {
    pcVar1 = s_CMSCalendar_00714d44;
    do {
      (**(code **)(*unaff_EDI + 8))(pcVar1 + -4,4);
      pcVar1 = pcVar1 + 0x4c;
    } while (*pcVar1 != '\0');
  }
  return;
}

