// FUN_0042b237 at 0042b237

void FUN_0042b237(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  
  piVar1 = *(int **)(unaff_ESI + 0x6c);
  if (*piVar1 != 0) {
    return;
  }
  iVar3 = *(int *)**(undefined4 **)(*(int *)(unaff_ESI + 0x34) + 0xc);
  iVar4 = *(int *)(iVar3 + 4);
  iVar2 = *(int *)(iVar4 + 0x494);
  if (iVar3 == 0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  if (piVar1[0x1a] == 0) {
    if (*(int *)(*(int *)(DAT_00727c20 + 100) + 4) == 0) {
      switch(piVar1[1]) {
      case 4:
        iVar3 = FUN_00420330();
        iVar4 = FUN_0042b1e0();
        if (iVar4 < iVar3) {
          thunk_FUN_0105aaa0();
          return;
        }
        return;
      case 5:
      case 7:
        if (*(int *)(iVar2 + 0x118) == 0) {
          return;
        }
        param_2 = *(int *)(iVar2 + 0x110);
        break;
      case 6:
        break;
      default:
        return;
      }
      if (param_2 != 1) {
        return;
      }
    }
    thunk_FUN_0105aaa0();
    return;
  }
  return;
}

