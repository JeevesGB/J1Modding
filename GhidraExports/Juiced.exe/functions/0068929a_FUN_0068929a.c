// FUN_0068929a at 0068929a

int __thiscall FUN_0068929a(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_10 [3];
  
  local_10[0] = *(int *)(param_1 + 0xf4);
  local_10[1] = *(undefined4 *)(param_1 + 0xf0);
  local_10[2] = *(undefined4 *)(param_1 + 0xf8);
  uVar2 = 0;
  iVar1 = param_2;
  while ((local_10[uVar2] == 0 ||
         (iVar1 = FUN_006854a7(local_10[uVar2],param_2), *(int *)(iVar1 + 0x10) == -1))) {
    uVar2 = uVar2 + 1;
    if (2 < uVar2) {
      return iVar1;
    }
  }
  return iVar1;
}

