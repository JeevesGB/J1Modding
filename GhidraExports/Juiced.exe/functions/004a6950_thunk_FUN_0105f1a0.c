// thunk_FUN_0105f1a0 at 004a6950

void thunk_FUN_0105f1a0(int *param_1,int *param_2)

{
  int *in_EAX;
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *in_EAX;
  iVar4 = in_EAX[1];
  do {
    iVar3 = iVar3 + 1;
    if ((int)(&DAT_00717ed4)[iVar4 % 0xc] <= iVar3) {
      iVar3 = 0;
      iVar4 = iVar4 + 1;
    }
    iVar2 = 0;
    piVar1 = in_EAX + 6;
    while ((((char)piVar1[-2] == '\0' || (*piVar1 != iVar4)) ||
           (*(char *)((int)piVar1 + -1) != iVar3))) {
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0x21;
      if (0x1d < iVar2) {
        *param_1 = iVar3;
        *param_2 = iVar4;
        return;
      }
    }
  } while( true );
}

