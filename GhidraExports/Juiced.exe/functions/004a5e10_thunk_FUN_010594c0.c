// thunk_FUN_010594c0 at 004a5e10

int thunk_FUN_010594c0(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcStack_8;
  int iStack_4;
  
  if (*(int *)(*(int *)(DAT_00727c20 + 4) + 0x4f8) + 5000 <=
      *(int *)(*(int *)(DAT_00727c20 + 4) + 0x4fc)) {
    iVar3 = 0;
    pcStack_8 = (char *)0x0;
    pcVar4 = (char *)(*(int *)(DAT_00727c20 + 0x2c) + 0x10);
    do {
      if ((((*pcVar4 != '\0') && (pcVar4[1] == '\0')) && (iVar2 = thunk_FUN_01069aa0(), iVar2 != 0))
         && (((iStack_4 != 1 && (iStack_4 != 0)) && (pcVar1 = pcVar4, iStack_4 != 7)))) break;
      iVar3 = iVar3 + 1;
      pcVar4 = pcVar4 + 0x84;
      pcVar1 = pcStack_8;
    } while (iVar3 < 0x1e);
    pcStack_8 = pcVar1;
    *param_1 = pcStack_8;
    if (pcStack_8 != (char *)0x0) {
      iVar3 = *(int *)(DAT_00727c20 + 0x1c);
      if (*(int *)(iVar3 + 0x58) == 0) {
        return 4;
      }
      if (*(int *)(iVar3 + 0x5c) != 0) {
        return (-(uint)(*(int *)(iVar3 + 0x60) != 0) & 0xfffffffe) + 2;
      }
      iVar3 = FUN_007af270(&DAT_010562a8,&stack0xfffffff0);
      return iVar3;
    }
  }
  return 0;
}

