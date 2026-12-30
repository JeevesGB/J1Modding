// FUN_00595760 at 00595760

void __fastcall FUN_00595760(undefined4 param_1,char param_2,byte param_3,byte param_4)

{
  int in_EAX;
  
  if (((*(byte *)(param_3 + 0x19c + in_EAX) & 0x80) == 0) &&
     ((*(byte *)(param_4 + 0x19c + in_EAX) & 0x80) == 0)) {
    *(undefined1 *)(param_2 + 0x29c + in_EAX) = 0;
    return;
  }
  if (*(char *)(param_2 + 0x29c + in_EAX) == '\0') {
    *(undefined4 *)(in_EAX + 0x39c) = 1;
    *(char *)(in_EAX + 0x3a0) = param_2;
  }
  *(undefined1 *)(param_2 + 0x29c + in_EAX) = 1;
  return;
}

