// FUN_00ccb6e0 at 00ccb6e0

undefined4 FUN_00ccb6e0(char *param_1,char *param_2)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  size_t local_c;
  
  if (param_2 == (char *)0x0) {
    uVar1 = 1;
  }
  else if (param_1 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    for (; *param_2 == ' '; param_2 = param_2 + 1) {
    }
    local_c = _strlen(param_1);
    sVar2 = _strlen(param_2);
    if ((param_1[local_c - 1] == '^') && (local_c = local_c - 1, sVar2 != local_c)) {
      uVar1 = 0;
    }
    else if ((int)sVar2 < (int)local_c) {
      uVar1 = 0;
    }
    else if (local_c == 0) {
      uVar1 = 0;
    }
    else {
      iVar3 = __memicmp(param_1,param_2,local_c);
      if (iVar3 == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 0;
      }
    }
  }
  return uVar1;
}

