// FUN_004a644a at 004a644a

int __fastcall FUN_004a644a(int param_1,int param_2)

{
  int iVar1;
  char *in_EAX;
  int unaff_ESI;
  int unaff_EDI;
  
  if (0x1d < param_1) {
    return 0;
  }
  if (((in_EAX[-7] != '\0') && (*in_EAX == unaff_ESI)) && (*(int *)(in_EAX + 1) == unaff_EDI)) {
    return param_2 + 0x10 + param_1 * 0x84;
  }
  iVar1 = FUN_0040b06c();
  return iVar1;
}

