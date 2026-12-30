// FUN_004715d8 at 004715d8

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004715d8(undefined4 param_1)

{
  int iVar1;
  float10 fVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_005a9910("COUNTDOWN");
  if (iVar1 != 0) {
    FUN_0049a580();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  if ((DAT_0075df6c != 0) && (DAT_0075e004 != 0)) {
    fVar2 = (float10)FUN_004ea970();
    if (fVar2 < (float10)16.0) {
      FUN_005a9a30(param_1,"COUNTDOWNBOX",1);
    }
    fVar2 = (float10)FUN_004ea970();
    if ((float10)1.0 <= fVar2) {
      fVar2 = (float10)FUN_004ea970();
      if ((float10)15.0 <= fVar2) {
        return;
      }
      fVar2 = (float10)FUN_004ea970();
      FUN_0059c000(&DAT_006ee9c4,(int)ROUND(fVar2) + 1);
      puVar3 = &stack0x00000008;
    }
    else {
      puVar3 = &DAT_006eff80;
    }
    FUN_005aa070(puVar3);
  }
  return;
}

