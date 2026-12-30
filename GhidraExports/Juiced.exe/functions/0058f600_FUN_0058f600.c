// FUN_0058f600 at 0058f600

void __thiscall FUN_0058f600(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_ESI;
  uint uVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  int *unaff_retaddr;
  undefined4 uVar8;
  uint local_28;
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_1c;
  undefined1 auStack_18 [4];
  undefined1 auStack_14 [4];
  int iStack_10;
  int iStack_c;
  undefined4 uStack_8;
  int local_4;
  
  iVar5 = 0;
  uVar6 = 0;
  local_4 = param_1;
  if (*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2 != 0) {
    do {
      if (iVar5 != 0) goto LAB_0058f693;
      iVar3 = FUN_005cbe06(**(undefined4 **)(*(int *)(param_1 + 8) + uVar6 * 4),param_2);
      if ((iVar3 == 0) &&
         (((param_3[2] == 0 ||
           (iVar3 = *(int *)(*(int *)(param_1 + 8) + uVar6 * 4), *(int *)(iVar3 + 4) == 0)) ||
          (iVar3 = FUN_005cbe06(param_3[2],*(undefined4 *)(iVar3 + 4)), iVar3 == 0)))) {
        iVar5 = *(int *)(*(int *)(param_1 + 8) + uVar6 * 4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2));
    if (iVar5 != 0) {
LAB_0058f693:
      (**(code **)(*param_3 + 0x14))(param_2,*(undefined4 *)(iVar5 + 0x18));
      local_28 = 0;
      if (*(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2 != 0) {
        do {
          puVar2 = *(undefined4 **)(*(int *)(unaff_ESI + 8) + local_28 * 4);
          iVar5 = (**(code **)(*unaff_retaddr + 4))(puVar2[3]);
          if (iVar5 == 0) {
            (**(code **)(*unaff_retaddr + 8))(puVar2[3]);
            if (puVar2[4] == 0) {
              iVar5 = 0;
            }
            else {
              iVar5 = (**(code **)(*unaff_retaddr + 8))(puVar2[4]);
            }
            if (puVar2[1] == 0) {
              puVar4 = (undefined4 *)FUN_0059b040(&iStack_10);
              bVar7 = DAT_0075e73c != 0;
              if (bVar7) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0x18,8);
              if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar7) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (iVar5 == 0) {
                puVar4 = (undefined4 *)0x0;
              }
              else {
                puVar4 = (undefined4 *)FUN_0058fdc0();
              }
              if (iStack_10 != 0) {
                FUN_00401420();
                iStack_10 = 0;
              }
              uVar8 = *puVar2;
              goto LAB_0058fb70;
            }
            if (puVar2[1] == 1) {
              if (iVar5 == 0) {
                puVar4 = (undefined4 *)FUN_0059b040(auStack_14);
                bVar7 = DAT_0075e73c != 0;
                if (bVar7) {
                  EnterCriticalSection(DAT_0079d2b8);
                }
                puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x14,8);
                if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  __break();
                }
                if (bVar7) {
                  LeaveCriticalSection(DAT_0079d2b8);
                }
                if (puVar4 == (undefined4 *)0x0) {
                  puVar4 = (undefined4 *)0x0;
                }
                else {
                  uVar8 = puVar2[9];
                  uVar1 = puVar2[8];
                  puVar4[1] = 0;
                  puVar4[3] = uVar1;
                  *puVar4 = &PTR_FUN_006fb458;
                  puVar4[2] = unaff_EDI;
                  puVar4[4] = uVar8;
                }
                if (iStack_1c != 0) {
                  FUN_00401420();
                  iStack_1c = 0;
                }
              }
              else {
                puVar4 = (undefined4 *)FUN_0059b040(auStack_18);
                bVar7 = DAT_0075e73c != 0;
                if (bVar7) {
                  EnterCriticalSection(DAT_0079d2b8);
                }
                puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x18,8);
                if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  __break();
                }
                if (bVar7) {
                  LeaveCriticalSection(DAT_0079d2b8);
                }
                if (puVar4 == (undefined4 *)0x0) {
                  puVar4 = (undefined4 *)0x0;
                }
                else {
                  uVar8 = puVar2[9];
                  uVar1 = puVar2[8];
                  puVar4[1] = 0;
                  puVar4[4] = uVar1;
                  *puVar4 = &PTR_FUN_006fb448;
                  puVar4[2] = unaff_EDI;
                  puVar4[5] = uVar8;
                  puVar4[3] = iVar5;
                }
                if (iStack_20 != 0) {
                  FUN_00401420();
                  iStack_20 = 0;
                  FUN_00590560(uStack_8,*puVar2,puVar4);
                  goto LAB_0058fb75;
                }
              }
              FUN_00590560(uStack_8,*puVar2,puVar4);
            }
          }
          else {
            if (iVar5 != 1) goto LAB_0058fb75;
            if ((*(int *)(iStack_c + 0x38) == 0) ||
               (iVar5 = FUN_005cbe06("STEERING",*puVar2), iVar5 != 0)) {
              iVar5 = (**(code **)(*unaff_retaddr + 0xc))(puVar2[3]);
              if (puVar2[4] == 0) goto LAB_0058f75b;
              iVar3 = (**(code **)(*unaff_retaddr + 0xc))(puVar2[4]);
            }
            else {
              iVar5 = (**(code **)(*unaff_retaddr + 0x10))(puVar2[3]);
              if (puVar2[4] == 0) {
LAB_0058f75b:
                iVar3 = 0;
              }
              else {
                iVar3 = (**(code **)(*unaff_retaddr + 0x10))(puVar2[4]);
              }
            }
            if (puVar2[1] == 0) {
              puVar4 = (undefined4 *)FUN_0059b040(&iStack_1c);
              bVar7 = DAT_0075e73c != 0;
              if (bVar7) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x20,8);
              if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar7) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (puVar4 == (undefined4 *)0x0) {
                puVar4 = (undefined4 *)0x0;
              }
              else {
                iVar3 = puVar2[2];
                uVar8 = puVar2[7];
                puVar4[6] = puVar2[5];
                puVar4[1] = iVar3;
                puVar4[7] = uVar8;
                *puVar4 = &PTR_LAB_006fb418;
                puVar4[4] = 0;
                puVar4[2] = 0;
                *puVar4 = &PTR_FUN_006fb408;
                puVar4[3] = (uint)(iVar3 != 0);
                puVar4[5] = iVar5;
              }
              if (iStack_1c != 0) {
                FUN_00401420();
                iStack_1c = 0;
              }
              uVar8 = *puVar2;
LAB_0058fb70:
              FUN_005903c0(unaff_retaddr,uVar8,puVar4);
            }
            else if (puVar2[1] == 1) {
              if (iVar3 == 0) {
                puVar4 = (undefined4 *)FUN_0059b040(&iStack_20);
                bVar7 = DAT_0075e73c != 0;
                if (bVar7) {
                  EnterCriticalSection(DAT_0079d2b8);
                }
                iVar5 = (**(code **)(*(int *)*puVar4 + 4))(0x20,8);
                if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
                  __break();
                }
                if (bVar7) {
                  LeaveCriticalSection(DAT_0079d2b8);
                }
                if (iVar5 == 0) {
                  puVar4 = (undefined4 *)0x0;
                }
                else {
                  puVar4 = (undefined4 *)
                           FUN_0058ff70(puVar2[5],puVar2[6],puVar2[8],puVar2[9],puVar2[7]);
                }
                if (local_28 != 0) {
                  FUN_00401420();
                  local_28 = 0;
                }
              }
              else {
                puVar4 = (undefined4 *)FUN_0059b040(auStack_24);
                bVar7 = DAT_0075e73c != 0;
                if (bVar7) {
                  EnterCriticalSection(DAT_0079d2b8);
                }
                puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x10,8);
                if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  __break();
                }
                if (bVar7) {
                  LeaveCriticalSection(DAT_0079d2b8);
                }
                if (puVar4 == (undefined4 *)0x0) {
                  puVar4 = (undefined4 *)0x0;
                }
                else {
                  puVar4[1] = 0;
                  *puVar4 = &PTR_FUN_006fb2d8;
                  puVar4[2] = unaff_EDI;
                  puVar4[3] = iVar3;
                }
                if (iVar5 != 0) {
                  FUN_00401420();
                  FUN_00407e65(*puVar2,puVar4);
                  return;
                }
              }
              FUN_00590560(uStack_8,*puVar2,puVar4);
            }
          }
LAB_0058fb75:
          local_28 = local_28 + 1;
        } while (local_28 < (uint)(*(int *)(unaff_ESI + 0xc) - *(int *)(unaff_ESI + 8) >> 2));
      }
      (**(code **)(*unaff_retaddr + 0x18))(local_4,*(undefined4 *)(unaff_ESI + 0x18),param_2);
    }
  }
  return;
}

