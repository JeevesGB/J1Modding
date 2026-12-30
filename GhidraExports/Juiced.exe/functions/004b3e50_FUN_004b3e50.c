// FUN_004b3e50 at 004b3e50

void __fastcall FUN_004b3e50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int unaff_EDI;
  
  switch(*(undefined4 *)(param_1 + 0x50)) {
  case 1:
  case 4:
  case 5:
  case 7:
  case 0xd:
  case 0xf:
  case 0x13:
    break;
  case 2:
  case 3:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
    break;
  default:
  }
  FUN_005b2d00();
  uVar2 = FUN_005a9910("FlyerPlayerLogo");
  FUN_005b2d00(uVar2);
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"EventFee");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"FlyerClass");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  piVar4 = *(int **)(unaff_EDI + 0x5c);
  if (piVar4 != *(int **)(unaff_EDI + 0x60)) {
    do {
      iVar1 = *piVar4;
      iVar3 = FUN_005cbe06(iVar1 + 0x38,"FlyerBHP");
      if (iVar3 == 0) {
        *(undefined4 *)(iVar1 + 0x58) = 1;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(unaff_EDI + 0x60));
  }
  FUN_005a9a30(unaff_EDI,"EventPlayerFee",0);
  FUN_005a9a30(unaff_EDI,"FlyerPlayerClass",0);
  FUN_005a9a30(unaff_EDI,"FlyerPlayerLogo",0);
  return;
}

