// thunk_FUN_01065520 at 004a69b0

char * __fastcall
thunk_FUN_01065520(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iStack_4;
  
  iVar5 = 0;
  pcVar4 = (char *)(param_2 + 0x1c);
  do {
    if (((pcVar4[-0xc] != '\0') && (pcVar4[-0xb] == '\0')) &&
       ((param_6 == 0 || (*pcVar4 == param_3)))) {
      if (param_4 == -1) {
LAB_01065586:
        iVar3 = thunk_FUN_01069aa0();
        if ((iVar3 != 0) &&
           ((param_5 != 0 || (((iStack_4 != 1 && (iStack_4 != 0)) && (iStack_4 != 7)))))) {
          return pcVar4 + -0xc;
        }
      }
      else {
        iVar3 = (int)pcVar4[0x48];
        bVar1 = false;
        if (0 < iVar3) {
          piVar2 = (int *)(pcVar4 + 0x14);
          do {
            if (*piVar2 == param_4) {
              bVar1 = true;
            }
            piVar2 = piVar2 + 0xe;
            iVar3 = iVar3 + -1;
          } while (iVar3 != 0);
          if (bVar1) goto LAB_01065586;
        }
      }
    }
    iVar5 = iVar5 + 1;
    pcVar4 = pcVar4 + 0x84;
    if (0x1d < iVar5) {
      return (char *)0x0;
    }
  } while( true );
}

