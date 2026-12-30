// thunk_FUN_0105c210 at 0042b750

undefined4 __fastcall thunk_FUN_0105c210(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar4;
  
  if (DAT_0075df6c != 0) {
    return 1;
  }
  piVar1 = &DAT_00710ac0;
  piVar3 = (int *)(param_2 + 0x513c);
  do {
    if ((piVar1[-1] == unaff_EDI) && (*piVar3 == 0)) {
      if (unaff_ESI == 0) {
        if (0x7149c3 < (int)piVar1) goto LAB_0105c256;
        if (*piVar1 == 1) {
          return 1;
        }
        bVar4 = *piVar1 == 4;
      }
      else {
        if ((int)piVar1 < 0x7149c4) {
          iVar2 = *piVar1;
        }
        else {
          iVar2 = 0;
        }
        bVar4 = iVar2 == unaff_ESI;
      }
      if (bVar4) {
        return 1;
      }
    }
LAB_0105c256:
    piVar1 = piVar1 + 0x25;
    piVar3 = piVar3 + 1;
    if (0x7149c3 < (int)piVar1) {
      return 0;
    }
  } while( true );
}

