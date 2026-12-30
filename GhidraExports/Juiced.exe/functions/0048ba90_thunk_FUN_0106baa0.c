// thunk_FUN_0106baa0 at 0048ba90

void __fastcall thunk_FUN_0106baa0(undefined4 param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int unaff_ESI;
  
  if (param_2 == 0xffffffff) {
    pcVar2 = (char *)(**(int **)(unaff_ESI + 0x8c) + 0x11c);
    if (*pcVar2 == '\0') {
      return;
    }
  }
  else {
    iVar1 = *(int *)(*(int *)(*(int *)(PTR_DAT_01056e28 + -0xc099) + 0x58) + 0x18);
    if (param_2 < (uint)(*(int *)(*(int *)(*(int *)(PTR_DAT_01056e28 + -0xc099) + 0x58) + 0x1c) -
                         iVar1 >> 2)) {
      pcVar2 = *(char **)(*(int *)(iVar1 + param_2 * 4) + 0x10);
    }
    else {
      pcVar2 = (char *)0x0;
    }
  }
  *(char *)(*(int *)(unaff_ESI + 0x8c) + 0xf) = (char)param_2;
  if (*(int *)(unaff_ESI + 0x4c) != 0) {
    FUN_0048b760(unaff_ESI,7,pcVar2);
  }
  if (*(int *)(unaff_ESI + 0x48) != 0) {
    FUN_0048b760(unaff_ESI,6,pcVar2);
  }
  if (*(int *)(unaff_ESI + 0x50) != 0) {
    FUN_0048b760(unaff_ESI,8,pcVar2);
  }
  return;
}

