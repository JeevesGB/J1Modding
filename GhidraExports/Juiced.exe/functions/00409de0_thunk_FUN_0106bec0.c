// thunk_FUN_0106bec0 at 00409de0

void __thiscall thunk_FUN_0106bec0(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)(param_1 + 0x90);
  uVar2 = *param_2;
  while ((char)uVar2 != '\0') {
    *pcVar3 = (char)uVar2;
    puVar1 = param_2 + 1;
    pcVar3 = pcVar3 + 1;
    param_2 = param_2 + 1;
    uVar2 = *puVar1;
  }
  *pcVar3 = '\0';
  if (DAT_0075ef90 != DAT_0075ef94) {
    *DAT_0075ef90 = 0;
    DAT_0075ef94 = DAT_0075ef90;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

