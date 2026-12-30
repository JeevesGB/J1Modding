// FUN_0057ce40 at 0057ce40

bool __fastcall FUN_0057ce40(int param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  while( true ) {
    if ((param_1 < 1) || (*param_2 == '\0')) {
      if (param_1 != 0) {
        return *param_2 == '\0';
      }
      return false;
    }
    iVar1 = 0;
    if (param_1 < 1) {
      return false;
    }
    while (param_2[iVar1] != '\0') {
      iVar1 = iVar1 + 1;
      if (param_1 <= iVar1) {
        return false;
      }
    }
    iVar1 = iVar1 + 1;
    if (iVar1 < 0) break;
    param_1 = param_1 - iVar1;
    iVar2 = 0;
    if (param_1 < 1) {
      return false;
    }
    while (param_2[iVar2 + iVar1] != '\0') {
      iVar2 = iVar2 + 1;
      if (param_1 <= iVar2) {
        return false;
      }
    }
    iVar2 = iVar2 + 1;
    if (iVar2 < 0) {
      return false;
    }
    param_1 = param_1 - iVar2;
    param_2 = param_2 + iVar2 + iVar1;
  }
  return false;
}

