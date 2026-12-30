// thunk_FUN_0105c1d0 at 00471590

void __fastcall thunk_FUN_0105c1d0(char *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_0075dedc;
  if (*param_1 != '\0') {
    iVar2 = 0x20;
    do {
      if (iVar2 == 0) break;
      *puVar1 = puVar1[(int)(param_1 + -0x75dedc)];
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + -1;
    } while (puVar1[(int)(param_1 + -0x75dedc)] != '\0');
  }
  *puVar1 = 0;
  DAT_0075defb = 0;
  return;
}

