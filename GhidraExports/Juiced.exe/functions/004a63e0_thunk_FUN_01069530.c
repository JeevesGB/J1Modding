// thunk_FUN_01069530 at 004a63e0

int __fastcall thunk_FUN_01069530(undefined4 param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar2 = 0;
  pcVar1 = (char *)(param_2 + 0x17);
  while (((pcVar1[-7] == '\0' || (*pcVar1 != unaff_EDI)) || (*(int *)(pcVar1 + 1) != unaff_ESI))) {
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x84;
    if (0x1d < iVar2) {
      return 0;
    }
  }
  return param_2 + 0x10 + iVar2 * 0x84;
}

