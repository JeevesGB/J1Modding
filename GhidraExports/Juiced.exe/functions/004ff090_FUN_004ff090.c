// FUN_004ff090 at 004ff090

void FUN_004ff090(char *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *in_EAX;
  int unaff_EBX;
  undefined4 *unaff_EDI;
  bool bVar3;
  undefined4 uStack_4;
  
  do {
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  iVar2 = unaff_EDI[2];
  if (iVar2 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  FUN_0040ad20(0);
  thunk_FUN_01067350(*unaff_EDI);
  thunk_FUN_01067350(uStack_4);
  if (iVar2 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  bVar3 = iVar2 == DAT_007181d4;
  *in_EAX = 0;
  in_EAX[1] = 0;
  in_EAX[2] = iVar2;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  in_EAX[3] = 0;
  FUN_0040af20(unaff_EBX,0);
  if (unaff_EBX != 0) {
    FUN_0059ade0();
  }
  return;
}

