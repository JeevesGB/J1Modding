// FUN_0062a7c5 at 0062a7c5

uint __thiscall FUN_0062a7c5(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = -(uint)((uint)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x20)) <
                 (uint)(*(int *)(param_1 + 0x20) + 4 + param_2)) & 0x80004005;
  if (-1 < (int)uVar2) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x20) + param_2);
    if (iVar1 != 0) {
      uVar2 = -(uint)((uint)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x1c)) <
                     (uint)(*(int *)(param_1 + 0x20) + iVar1 + param_2 + 4)) & 0x80004005;
      if ((-1 < (int)uVar2) &&
         (*(char *)(*(int *)(param_1 + 0x20) + iVar1 + -1 + param_2 + 4) != '\0')) {
        uVar2 = 0x80004005;
      }
    }
  }
  return uVar2;
}

