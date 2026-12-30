// FUN_004d5770 at 004d5770

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004d5770(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int unaff_EDI;
  undefined1 local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  piVar1 = (int *)(unaff_EDI + 0x2c);
  iVar5 = 0;
  do {
    if (*piVar1 == param_1) {
      *piVar1 = -1;
      *(int *)(unaff_EDI + 0x38) = *(int *)(unaff_EDI + 0x38) + -1;
      FUN_0059c000("Car%d",iVar5 + 1);
      iVar2 = FUN_005a9910(local_24);
      FUN_0049a580();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
    }
    iVar5 = iVar5 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar5 < 3);
  uVar4 = 0;
  if (*(int *)(*(int *)(unaff_EDI + 0x14) + 0x120) - *(int *)(*(int *)(unaff_EDI + 0x14) + 0x11c) >>
      2 != 0) {
    do {
      iVar5 = *(int *)(unaff_EDI + 0x14);
      if (((int)uVar4 < 0) || (*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2 <= (int)uVar4)
         ) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(iVar5 + 0x11c) + uVar4 * 4);
      }
      if (*(float *)(iVar2 + 0x24) == (float)param_1) {
        if (((int)uVar4 < 0) ||
           (*(int *)(iVar5 + 0x120) - *(int *)(iVar5 + 0x11c) >> 2 <= (int)uVar4)) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = *(undefined4 **)(*(int *)(iVar5 + 0x11c) + uVar4 * 4);
        }
        *puVar3 = 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)(*(int *)(unaff_EDI + 0x14) + 0x120) -
                            *(int *)(*(int *)(unaff_EDI + 0x14) + 0x11c) >> 2));
  }
  thunk_FUN_0106a710();
  return;
}

