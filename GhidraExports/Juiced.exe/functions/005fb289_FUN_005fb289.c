// FUN_005fb289 at 005fb289

int __thiscall FUN_005fb289(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 5;
  if (*(char **)(param_1 + 4) <= param_2) {
    return 0;
  }
  iVar1 = _tolower((int)*param_2);
  if (iVar1 == 0x66) {
    uVar3 = 7;
  }
  else {
    pcVar2 = param_2;
    if (iVar1 != 0x68) goto LAB_005fb2bf;
    uVar3 = 6;
  }
  pcVar2 = param_2 + 1;
LAB_005fb2bf:
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar3;
  }
  return (int)pcVar2 - (int)param_2;
}

