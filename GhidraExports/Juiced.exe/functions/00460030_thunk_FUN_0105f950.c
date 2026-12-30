// thunk_FUN_0105f950 at 00460030

void __fastcall thunk_FUN_0105f950(char *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int unaff_ESI;
  int iVar3;
  
  puVar1 = (undefined1 *)(unaff_ESI + 0x420);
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
  *(undefined1 *)(unaff_ESI + 0x51f) = 0;
  return;
}

