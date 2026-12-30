// thunk_FUN_010639f0 at 004a6390

void __fastcall thunk_FUN_010639f0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  
  iVar2 = 0;
  pcVar3 = (char *)(param_2 + 0x10);
  do {
    if (*pcVar3 == '\0') {
      puVar1 = (undefined4 *)(param_2 + 0x10 + iVar2 * 0x84);
      if (puVar1 != (undefined4 *)0x0) {
        puVar4 = puVar1;
        for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *param_3;
          param_3 = param_3 + 1;
          puVar4 = puVar4 + 1;
        }
        *(undefined1 *)puVar1 = 1;
      }
      return;
    }
    iVar2 = iVar2 + 1;
    pcVar3 = pcVar3 + 0x84;
  } while (iVar2 < 0x1e);
  return;
}

