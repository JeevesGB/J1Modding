// FUN_004a6280 at 004a6280

void __fastcall FUN_004a6280(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_2 + 4;
  iVar2 = 0x1e;
  do {
    *(undefined1 *)puVar1 = 0;
    puVar1 = puVar1 + 0x21;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  return;
}

