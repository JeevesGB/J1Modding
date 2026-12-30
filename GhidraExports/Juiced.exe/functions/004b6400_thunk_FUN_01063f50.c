// thunk_FUN_01063f50 at 004b6400

void __fastcall thunk_FUN_01063f50(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int unaff_EDI;
  
  iVar2 = 0;
  piVar3 = (int *)(param_2 + 0x28);
  do {
    if (*piVar3 == 0) {
      param_2 = param_2 + iVar2 * 0xbc;
      *(undefined4 *)(param_2 + 0x28) = 1;
      *(undefined4 **)(param_2 + 0xcc) = &DAT_0075fe60;
      *(undefined4 *)(param_2 + 0xd0) = 0;
      *(undefined4 *)(param_2 + 0xd4) = 0;
      *(undefined4 *)(param_2 + 0xd8) = 0;
      *(undefined4 *)(param_2 + 0xb0) = 10;
      if (unaff_EDI != param_2 + 0xbc) {
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      *(undefined4 *)(param_2 + 0x2c) = param_3;
      *(undefined4 *)(param_2 + 0xb4) = 0xffffffff;
      *(undefined4 *)(param_2 + 0xb8) = 0;
      *(undefined4 *)(param_2 + 0xdc) = 0;
      iVar2 = (param_2 + 0x30) - (int)param_4;
      do {
        cVar1 = *param_4;
        param_4[iVar2] = cVar1;
        param_4 = param_4 + 1;
      } while (cVar1 != '\0');
      return;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0x2f;
  } while (iVar2 < 10);
  return;
}

