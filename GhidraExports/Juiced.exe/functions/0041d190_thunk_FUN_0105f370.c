// thunk_FUN_0105f370 at 0041d190

int * __thiscall thunk_FUN_0105f370(int *param_1,int *param_2)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  do {
    if (in_EAX == param_2) {
      return param_1;
    }
    if (param_1 != (int *)0x0) {
      iVar3 = in_EAX[2];
      if (iVar3 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      iVar1 = (in_EAX[1] - *in_EAX) / 0x38;
      iVar2 = 0;
      bVar4 = iVar3 == DAT_007181d4;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = iVar3;
      if (bVar4) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      param_1[3] = 0;
      if (iVar1 != 0) {
        iVar2 = FUN_004eea60(iVar1 * 0x38);
      }
      *param_1 = iVar2;
      param_1[1] = iVar2;
      param_1[3] = iVar2 + iVar1 * 0x38;
      iVar3 = thunk_FUN_0105f220();
      param_1[1] = iVar3;
      param_1[4] = in_EAX[4];
      param_1[5] = in_EAX[5];
    }
    in_EAX = in_EAX + 6;
    param_1 = param_1 + 6;
  } while( true );
}

