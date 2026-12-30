// FUN_00567d00 at 00567d00

void __fastcall FUN_00567d00(char *param_1)

{
  int in_EAX;
  int iVar1;
  
  param_1[in_EAX] = '\0';
  iVar1 = _strncmp(param_1,"\\pauthr\\",8);
  if (iVar1 == 0) {
    FUN_00567a30();
    return;
  }
  iVar1 = _strncmp(param_1,"\\getpidr\\",9);
  if (iVar1 != 0) {
    iVar1 = _strncmp(param_1,"\\getpidr\\",9);
    if (iVar1 != 0) {
      iVar1 = _strncmp(param_1,"\\getpdr\\",8);
      if (iVar1 == 0) {
        FUN_00567b50();
      }
      else {
        iVar1 = _strncmp(param_1,"\\setpdr\\",8);
        if (iVar1 == 0) {
          FUN_00567c50();
          return;
        }
      }
      return;
    }
  }
  FUN_00567ad0();
  return;
}

