// FUN_0058f80c at 0058f80c

void FUN_0058f80c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,uint param_6,undefined4 param_7,int param_8,int param_9,
                 undefined4 param_10,undefined4 param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,int *param_16,undefined4 param_17)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  undefined4 uVar7;
  
  FUN_00590560();
LAB_0058fb75:
  do {
    while( true ) {
      piVar5 = param_16;
      param_6 = param_6 + 1;
      if ((uint)(*(int *)(param_4 + 0xc) - *(int *)(param_4 + 8) >> 2) <= param_6) {
        (**(code **)(*param_16 + 0x18))(param_15,*(undefined4 *)(param_4 + 0x18),param_17);
        return;
      }
      puVar2 = *(undefined4 **)(*(int *)(param_4 + 8) + param_6 * 4);
      iVar3 = (**(code **)(*param_16 + 4))(puVar2[3]);
      if (iVar3 == 0) break;
      if (iVar3 == 1) {
        if ((*(int *)(param_13 + 0x38) == 0) ||
           (iVar3 = FUN_005cbe06("STEERING",*puVar2), iVar3 != 0)) {
          piVar5 = param_16;
          param_5 = (**(code **)(*param_16 + 0xc))(puVar2[3]);
          if (puVar2[4] == 0) goto LAB_0058f75b;
          iVar3 = (**(code **)(*piVar5 + 0xc))(puVar2[4]);
        }
        else {
          param_5 = (**(code **)(*piVar5 + 0x10))(puVar2[3]);
          if (puVar2[4] == 0) {
LAB_0058f75b:
            iVar3 = 0;
          }
          else {
            iVar3 = (**(code **)(*piVar5 + 0x10))(puVar2[4]);
          }
        }
        if (puVar2[1] == 0) {
          puVar4 = (undefined4 *)FUN_0059b040(&param_9);
          bVar6 = DAT_0075e73c != 0;
          if (bVar6) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x20,8);
          if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (bVar6) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (puVar4 == (undefined4 *)0x0) {
            puVar4 = (undefined4 *)0x0;
          }
          else {
            iVar3 = puVar2[2];
            uVar7 = puVar2[7];
            puVar4[6] = puVar2[5];
            puVar4[1] = iVar3;
            puVar4[7] = uVar7;
            *puVar4 = &PTR_LAB_006fb418;
            puVar4[4] = 0;
            puVar4[2] = 0;
            *puVar4 = &PTR_FUN_006fb408;
            puVar4[3] = (uint)(iVar3 != 0);
            puVar4[5] = param_5;
          }
          if (param_9 != 0) {
            FUN_00401420();
            param_9 = 0;
          }
          uVar7 = *puVar2;
LAB_0058fb70:
          FUN_005903c0(piVar5,uVar7,puVar4);
        }
        else if (puVar2[1] == 1) {
          if (iVar3 == 0) {
            puVar4 = (undefined4 *)FUN_0059b040(&param_8);
            bVar6 = DAT_0075e73c != 0;
            if (bVar6) {
              EnterCriticalSection(DAT_0079d2b8);
            }
            iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x20,8);
            if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            if (bVar6) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (iVar3 == 0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              puVar4 = (undefined4 *)FUN_0058ff70(puVar2[5],puVar2[6],puVar2[8],puVar2[9],puVar2[7])
              ;
            }
            if (param_6 != 0) {
              FUN_00401420();
              param_6 = 0;
            }
          }
          else {
            puVar4 = (undefined4 *)FUN_0059b040(&param_7);
            bVar6 = DAT_0075e73c != 0;
            if (bVar6) {
              EnterCriticalSection(DAT_0079d2b8);
            }
            puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x10,8);
            if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
              __break();
            }
            if (bVar6) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              puVar4[1] = 0;
              *puVar4 = &PTR_FUN_006fb2d8;
              puVar4[2] = param_3;
              puVar4[3] = iVar3;
            }
            if (param_5 != 0) {
              FUN_00401420();
              FUN_00407e65(*puVar2,puVar4);
              return;
            }
          }
          FUN_00590560(param_14,*puVar2,puVar4);
        }
      }
    }
    (**(code **)(*piVar5 + 8))(puVar2[3]);
    if (puVar2[4] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*param_16 + 8))(puVar2[4]);
    }
    if (puVar2[1] == 0) {
      puVar4 = (undefined4 *)FUN_0059b040(&param_12);
      bVar6 = DAT_0075e73c != 0;
      if (bVar6) {
        EnterCriticalSection(DAT_0079d2b8);
      }
      iVar3 = (**(code **)(*(int *)*puVar4 + 4))(0x18,8);
      if (iVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        __break();
      }
      if (bVar6) {
        LeaveCriticalSection(DAT_0079d2b8);
      }
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = (undefined4 *)FUN_0058fdc0();
      }
      if (param_12 != 0) {
        FUN_00401420();
        param_12 = 0;
      }
      uVar7 = *puVar2;
      piVar5 = param_16;
      goto LAB_0058fb70;
    }
  } while (puVar2[1] != 1);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_0059b040(&param_11);
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x14,8);
    if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      uVar7 = puVar2[9];
      uVar1 = puVar2[8];
      puVar4[1] = 0;
      puVar4[3] = uVar1;
      *puVar4 = &PTR_FUN_006fb458;
      puVar4[2] = param_3;
      puVar4[4] = uVar7;
    }
    if (param_9 != 0) {
      FUN_00401420();
      param_9 = 0;
    }
  }
  else {
    puVar4 = (undefined4 *)FUN_0059b040(&param_10);
    bVar6 = DAT_0075e73c != 0;
    if (bVar6) {
      EnterCriticalSection(DAT_0079d2b8);
    }
    puVar4 = (undefined4 *)(**(code **)(*(int *)*puVar4 + 4))(0x18,8);
    if (puVar4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (bVar6) {
      LeaveCriticalSection(DAT_0079d2b8);
    }
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      uVar7 = puVar2[9];
      uVar1 = puVar2[8];
      puVar4[1] = 0;
      puVar4[4] = uVar1;
      *puVar4 = &PTR_FUN_006fb448;
      puVar4[2] = param_3;
      puVar4[5] = uVar7;
      puVar4[3] = iVar3;
    }
    if (param_8 != 0) {
      FUN_00401420();
      param_8 = 0;
      FUN_00590560(param_14,*puVar2,puVar4);
      goto LAB_0058fb75;
    }
  }
  FUN_00590560(param_14,*puVar2,puVar4);
  goto LAB_0058fb75;
}

