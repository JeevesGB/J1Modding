// FUN_004d64a0 at 004d64a0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_004d64a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  
  piVar5 = *(int **)(param_2 + 0x5c);
  iVar4 = *(int *)(param_2 + 0x7c);
  iVar3 = *(int *)(param_2 + 0x88);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar1 = FUN_005cbe06(iVar2 + 0x38,&DAT_006f0ee0);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar1 = FUN_005cbe06(iVar2 + 0x38,&DAT_006eff80);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar1 = FUN_005cbe06(iVar2 + 0x38,&DAT_006eff7c);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar1 = FUN_005cbe06(iVar2 + 0x38,&DAT_006eff78);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  piVar5 = *(int **)(param_2 + 0x5c);
  if (piVar5 != *(int **)(param_2 + 0x60)) {
    do {
      iVar2 = *piVar5;
      iVar1 = FUN_005cbe06(iVar2 + 0x38,&DAT_006ef518);
      if (iVar1 == 0) {
        *(undefined4 *)(iVar2 + 0x58) = 1;
      }
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(param_2 + 0x60));
  }
  switch(*(undefined1 *)(iVar4 + 0x3e)) {
  case 0x31:
    puVar6 = &DAT_006eff80;
    break;
  case 0x32:
    puVar6 = &DAT_006eff7c;
    break;
  case 0x33:
    puVar6 = &DAT_006eff78;
    break;
  case 0x34:
    puVar6 = &DAT_006ef518;
    break;
  default:
    puVar6 = &DAT_006f0ee0;
  }
  FUN_005a9a30(param_2,puVar6,0);
  if (((DAT_0075df6c == 0) || (iVar2 = FUN_0046df80(param_2,8,1), iVar2 == 0)) && (iVar3 == 5)) {
    iVar3 = FUN_005cbe06(iVar4 + 0x38,"finished");
    if (iVar3 != 0) {
      iVar3 = *(char *)(iVar4 + 0x3e) + -0x31;
      iVar4 = thunk_FUN_01059d80();
      if (iVar4 == 0) {
        thunk_FUN_010655e0(iVar3);
        if (*(int *)(param_1 + 0x18) == DAT_00727ccc) {
          FUN_005a98c0("Finished");
          FUN_005a9870();
        }
      }
      else {
        thunk_FUN_0105efb0(iVar3);
      }
      FUN_004094b0();
      FUN_005a9910("Choose");
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    thunk_FUN_0106ad80(param_2);
  }
  return 1;
}

