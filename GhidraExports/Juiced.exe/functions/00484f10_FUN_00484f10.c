// FUN_00484f10 at 00484f10

void FUN_00484f10(void)

{
  char *pcVar1;
  undefined4 *unaff_EDI;
  
  if (s_CMSCalendar_00714d44[0] != '\0') {
    pcVar1 = s_CMSCalendar_00714d44;
    do {
      (**(code **)*unaff_EDI)(pcVar1 + -4,4);
      pcVar1 = pcVar1 + 0x4c;
    } while (*pcVar1 != '\0');
  }
  return;
}

