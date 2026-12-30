// FUN_00519db0 at 00519db0

void __fastcall FUN_00519db0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  int *piStack_5c;
  undefined4 uStack_58;
  undefined4 auStack_48 [2];
  int iStack_40;
  int iStack_3c;
  byte bStack_24;
  int iStack_18;
  undefined1 auStack_10 [16];
  
  piVar1 = *(int **)(param_4 + 8);
  param_3[6] = 0;
  puStack_60 = (undefined4 *)0x519dce;
  piStack_5c = piVar1;
  uStack_58 = param_2;
  uStack_64 = (**(code **)(*piVar1 + 0x30))();
  puStack_60 = param_3 + 1;
  *param_3 = uStack_64;
  piStack_68 = piVar1;
  iVar2 = (**(code **)(*piVar1 + 0x14))();
  if (iVar2 != 0) {
    return;
  }
  puVar3 = (undefined4 *)FUN_0059b040(auStack_10);
  iVar2 = param_3[3];
  if (DAT_0075e73c != 0) {
    EnterCriticalSection(DAT_0079d2b8);
  }
  iVar2 = (**(code **)(*(int *)*puVar3 + 4))(iVar2 * 4,8);
  if (iVar2 != 0) {
    if (piStack_5c != (int *)0x0) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    param_3[0xc] = iVar2;
    if (iStack_18 != 0) {
      FUN_00401420();
      iStack_18 = 0;
    }
    uVar5 = 0;
    if (param_3[3] != 0) {
      do {
        uVar4 = (**(code **)(*piVar1 + 0x48))(piVar1,*param_3,uVar5);
        *(undefined4 *)(param_3[0xc] + uVar5 * 4) = uVar4;
        (**(code **)(*piVar1 + 0x10))
                  (piVar1,*(undefined4 *)(param_3[0xc] + uVar5 * 4),&stack0xffffffac);
        iVar2 = FUN_005cbe06("CLASSIFICATION",puStack_60);
        if (iVar2 == 0) {
          if (((iStack_40 == 0) && (iStack_3c == 2)) &&
             (((bStack_24 & 4) != 0 &&
              (iVar2 = (**(code **)(*piVar1 + 0x6c))
                                 (piVar1,*(undefined4 *)(param_3[0xc] + uVar5 * 4),&piStack_68),
              iVar2 == 0)))) {
            param_3[7] = piStack_68;
          }
          else {
            param_3[7] = 0;
          }
        }
        else {
          iVar2 = FUN_005cbe06("USERANDOM",auStack_48[0]);
          if (iVar2 == 0) {
            if (((iStack_40 == 0) && (iStack_3c == 2)) &&
               (((bStack_24 & 4) != 0 &&
                (iVar2 = (**(code **)(*piVar1 + 0x6c))
                                   (piVar1,*(undefined4 *)(param_3[0xc] + uVar5 * 4),&uStack_64),
                iVar2 == 0)))) {
              param_3[10] = uStack_64;
            }
            else {
              param_3[10] = 0;
            }
          }
          else {
            iVar2 = FUN_005cbe06("USEFFV",auStack_48[0]);
            if (iVar2 == 0) {
              if ((((iStack_40 == 0) && (iStack_3c == 2)) && ((bStack_24 & 4) != 0)) &&
                 (iVar2 = (**(code **)(*piVar1 + 0x6c))
                                    (piVar1,*(undefined4 *)(param_3[0xc] + uVar5 * 4),&puStack_60),
                 iVar2 == 0)) {
                param_3[9] = puStack_60;
              }
              else {
                param_3[9] = 0;
              }
            }
            else {
              iVar2 = FUN_005cbe06("USECONSTANTMEM",auStack_48[0]);
              if (iVar2 == 0) {
                uVar4 = FUN_00519a70(*(undefined4 *)(param_3[0xc] + uVar5 * 4));
                param_3[0xb] = uVar4;
              }
              else {
                iVar2 = FUN_005cbe06("CONDITION",auStack_48[0]);
                if ((iVar2 == 0) &&
                   (iVar2 = FUN_00519b60(auStack_48,*(undefined4 *)(param_3[0xc] + uVar5 * 4)),
                   iVar2 == 0)) {
                  param_3[6] = 0;
                  return;
                }
              }
            }
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)param_3[3]);
    }
    FUN_00409e50();
    return;
  }
                    /* WARNING: Subroutine does not return */
  __break();
}

