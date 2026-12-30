// thunk_FUN_0105c900 at 004b8170

undefined4 __thiscall thunk_FUN_0105c900(int param_1,int param_2)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int unaff_EDI;
  
  if (param_2 != 0) {
    piVar4 = (int *)(&DAT_00717b48 + *(char *)(unaff_EDI + 0x4a9 + param_1) * 0xc);
    do {
      piVar1 = piVar4 + 1;
      if (piVar4[1] == -1) {
        if (param_2 == 0) {
          return 1;
        }
        return 0;
      }
      pcVar2 = (char *)(unaff_EDI + 0x4a9 + param_1);
      *pcVar2 = *pcVar2 + '\x01';
      iVar5 = piVar4[2];
      if (iVar5 == 0) {
        iVar5 = *piVar4;
        iVar3 = param_1 * 5 + 0x28;
LAB_0105c9b6:
        iVar5 = iVar5 + iVar3 * 2;
        if ((int)*(char *)(unaff_EDI + iVar5) < *piVar1) {
          *(char *)(iVar5 + unaff_EDI) = (char)*piVar1;
LAB_0105c9c7:
          param_2 = param_2 + -1;
        }
      }
      else if (iVar5 == 1) {
        iVar5 = *piVar4;
        iVar3 = param_1 * 5 + 0x131;
        if (iVar5 != 0) goto LAB_0105c9b6;
        pcVar2 = (char *)(unaff_EDI + iVar3 * 2);
        if ((int)*pcVar2 < *piVar1) {
          *pcVar2 = (char)*piVar1;
          param_2 = param_2 + -1;
        }
        iVar5 = unaff_EDI + param_1 * 10;
        if ((int)*(char *)(iVar5 + 0x263) < *piVar1) {
          *(char *)(iVar5 + 0x263) = (char)*piVar1;
        }
        if ((int)*(char *)(iVar5 + 0x266) < *piVar1) {
          *(char *)(iVar5 + 0x266) = (char)*piVar1;
        }
      }
      else if ((iVar5 == 2) && ((int)*(char *)(unaff_EDI + 0x474 + param_1) < *piVar1)) {
        *(char *)(unaff_EDI + 0x474 + param_1) = (char)*piVar1;
        goto LAB_0105c9c7;
      }
      piVar4 = piVar4 + 3;
    } while (param_2 != 0);
  }
  return 1;
}

