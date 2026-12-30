// thunk_FUN_01061a10 at 0045fff0

void __fastcall thunk_FUN_01061a10(char *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  puVar1 = (undefined1 *)(unaff_ESI + 800);
  if (*param_1 != '\0') {
    iVar2 = (int)param_1 - (int)puVar1;
    iVar3 = 0x100;
    do {
      if (iVar3 == 0) break;
      *puVar1 = puVar1[iVar2];
      puVar1 = puVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (puVar1[iVar2] != '\0');
  }
  *puVar1 = 0;
  *(undefined1 *)(unaff_ESI + 0x41f) = 0;
  return;
}

