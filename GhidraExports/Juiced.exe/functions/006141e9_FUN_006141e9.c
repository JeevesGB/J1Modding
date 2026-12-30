// FUN_006141e9 at 006141e9

int __thiscall FUN_006141e9(int param_1,char *param_2,uint param_3)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = param_1;
  do {
    while (iVar3 = _isspace((int)*param_2), iVar3 != 0) {
      param_2 = param_2 + 1;
    }
    cVar1 = *param_2;
    if (cVar1 == '\0') {
      return local_8;
    }
    if (cVar1 == '[') {
      do {
        param_2 = param_2 + 1;
        iVar3 = _isspace((int)*param_2);
      } while (iVar3 != 0);
      iVar3 = _isdigit((int)*param_2);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = 0;
      while (iVar4 = _isdigit((int)*param_2), iVar4 != 0) {
        iVar3 = *param_2 + -0x30 + iVar3 * 10;
        param_2 = param_2 + 1;
      }
      while (iVar4 = _isspace((int)*param_2), iVar4 != 0) {
        param_2 = param_2 + 1;
      }
      if (*param_2 != ']') {
        return 0;
      }
      local_8 = FUN_00613dff(iVar3);
      if (local_8 == 0) {
        return 0;
      }
      param_2 = param_2 + 1;
    }
    else {
      if (cVar1 != '.') {
        if (param_3 == 0) {
          return 0;
        }
        if (cVar1 != '.') goto LAB_0061429d;
      }
      do {
        param_2 = param_2 + 1;
LAB_0061429d:
        iVar3 = _isspace((int)*param_2);
      } while (iVar3 != 0);
      for (iVar3 = 0; (iVar4 = _isalnum((int)param_2[iVar3]), iVar4 != 0 || (param_2[iVar3] == '_'))
          ; iVar3 = iVar3 + 1) {
      }
      if (iVar3 == 0) {
        return 0;
      }
      uVar2 = *(ushort *)(*(int *)(local_8 + 0x18) + 10);
      param_3 = 0;
      while( true ) {
        if (uVar2 <= param_3) {
          return 0;
        }
        if ((*(int *)(*(int *)(*(int *)(local_8 + 0x38) + param_3 * 4) + 4) != 0) &&
           (iVar4 = FUN_00610ed6(iVar3), iVar4 == 0)) break;
        param_3 = param_3 + 1;
      }
      local_8 = FUN_00611125(param_3);
      if (local_8 == 0) {
        return 0;
      }
      param_2 = param_2 + iVar3;
    }
    param_3 = 0;
  } while( true );
}

