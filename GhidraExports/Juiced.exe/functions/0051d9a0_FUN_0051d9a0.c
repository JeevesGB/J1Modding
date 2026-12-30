// FUN_0051d9a0 at 0051d9a0

undefined4 * __thiscall FUN_0051d9a0(int param_1,undefined4 *param_2)

{
  uint *puVar1;
  short *psVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  undefined4 *unaff_retaddr;
  int iVar11;
  uint uVar12;
  undefined1 *puStack_464;
  int iStack_460;
  int *piStack_45c;
  uint uStack_458;
  undefined1 *puStack_454;
  undefined1 *puStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined1 *puStack_444;
  undefined4 uStack_42c;
  undefined1 local_420 [20];
  undefined1 auStack_40c [972];
  undefined4 *puStack_40;
  
  uStack_448 = 0x51d9c2;
  FUN_00521eb0();
  bVar10 = DAT_0075e02c == DAT_007181d4;
  *param_2 = &PTR_FUN_006f73fc;
  param_2[6] = 0;
  param_2[7] = 0;
  if (bVar10) {
                    /* WARNING: Subroutine does not return */
    puStack_444 = (undefined1 *)0x51d9f4;
    DAT_0075e02c = DAT_0075e02c + 1;
    __break();
  }
  puStack_444 = (undefined1 *)0x51d9fd;
  DAT_0075e02c = DAT_0075e02c + 1;
  thunk_FUN_01060f30();
  param_2[0x12] = param_1;
  param_2[0xc] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  if (*(int *)(param_2[0x12] + 8) != 0) {
    piVar4 = *(int **)(param_2[0x12] + 8);
    piVar3 = (int *)(*(int *)(piVar4[1] + 4) + 8 + (int)piVar4);
    *piVar3 = *piVar3 + 1;
    puStack_444 = local_420;
    uStack_448 = 0;
    uStack_44c = 0x10000;
    puStack_450 = (undefined1 *)0x51da42;
    iVar6 = (**(code **)(*piVar4 + 4))();
    if (iVar6 == 0) {
      iVar6 = *(int *)(piVar4[1] + 4);
      piVar3 = (int *)(iVar6 + 8 + (int)piVar4);
      *piVar3 = *piVar3 + -1;
      puVar7 = (undefined4 *)(iVar6 + 4 + (int)piVar4);
      uVar12 = puVar7[1];
      if (((uVar12 & 0xfffffff) == 0) || ((uVar12 & 0x40000000) != 0)) {
        if ((int)uVar12 < 0) {
          puStack_450 = (undefined1 *)0x0;
          puStack_454 = (undefined1 *)0x51da6f;
          (**(code **)*puVar7)();
          *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x40;
          return param_2;
        }
        puStack_450 = (undefined1 *)0x1;
        puStack_454 = (undefined1 *)0x51da87;
        (**(code **)*puVar7)();
      }
    }
    else {
      param_2[0x13] = uStack_42c;
      iVar6 = *(int *)(piVar4[1] + 4);
      piVar3 = (int *)(iVar6 + 8 + (int)piVar4);
      *piVar3 = *piVar3 + -1;
      puVar7 = (undefined4 *)(iVar6 + 4 + (int)piVar4);
      uVar12 = puVar7[1];
      if (((uVar12 & 0xfffffff) == 0) || ((uVar12 & 0x40000000) != 0)) {
        if ((int)uVar12 < 0) {
          puStack_450 = (undefined1 *)0x0;
          puStack_454 = (undefined1 *)0x51daca;
          (**(code **)*puVar7)();
        }
        else {
          puStack_450 = (undefined1 *)0x1;
          puStack_454 = (undefined1 *)0x51dad1;
          (**(code **)*puVar7)();
        }
      }
      puStack_450 = &LAB_0050beb0;
      puStack_454 = (undefined1 *)0x100;
      uStack_458 = 4;
      piStack_45c = (int *)auStack_40c;
      iStack_460 = 0x51dae7;
      FUN_00418260();
      puStack_450 = (undefined1 *)0x400;
      puStack_454 = auStack_40c;
      uStack_458 = 0x51dafe;
      iVar6 = (**(code **)*unaff_retaddr)();
      if (iVar6 != 0) {
        uStack_458 = 4;
        iStack_460 = 0x51db0e;
        piStack_45c = param_2 + 6;
        (**(code **)*unaff_retaddr)();
        iStack_460 = 4;
        puStack_464 = &stack0xfffffbc8;
        (**(code **)*unaff_retaddr)();
        (**(code **)*unaff_retaddr)(param_2 + 0xd,4);
        puVar7 = (undefined4 *)FUN_0059af90();
        iVar6 = param_2[6];
        bVar10 = DAT_0075e73c != 0;
        if (bVar10) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        uStack_458 = (uint)bVar10;
        iVar11 = 8;
        iVar6 = (**(code **)(*(int *)*puVar7 + 4))(iVar6 * 0x30);
        if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (iStack_460 != 0) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        iVar8 = param_2[6] * 0x30;
        param_2[7] = iVar6;
        iVar6 = (**(code **)*unaff_retaddr)(iVar6);
        if (iVar6 != 0) {
          param_2[0xc] = uStack_458 * 0x30 + param_2[7];
          param_2[0xe] = 0xfffffc00;
          param_2[0xf] = 0xfffffc00;
          uVar12 = 0;
          if (param_2[6] != 0) {
            iVar6 = 0;
            do {
              puStack_450 = (undefined1 *)(param_2[7] + iVar6);
              puStack_454 = (undefined1 *)
                            CONCAT22(puStack_454._2_2_,*(undefined2 *)(param_2[7] + iVar6));
              FUN_0051e700(&uStack_44c,&puStack_454);
              psVar2 = (short *)(param_2[7] + iVar6);
              iVar9 = -*(int *)(psVar2 + 8);
              if (-param_2[0xe] != *(int *)(psVar2 + 8) && (int)param_2[0xe] <= iVar9) {
                param_2[0xe] = iVar9;
              }
              if ((int)param_2[0xf] < *(int *)(psVar2 + 8) + *(int *)(psVar2 + 4)) {
                param_2[0xf] = *(int *)(psVar2 + 8) + *(int *)(psVar2 + 4);
              }
              if (*psVar2 == 0x152) {
                puStack_444 = (undefined1 *)CONCAT22(puStack_444._2_2_,0x8c);
                FUN_0051e700(&uStack_44c,&puStack_444);
              }
              if (*(short *)(param_2[7] + iVar6) == 0x153) {
                puStack_464 = (undefined1 *)CONCAT22(puStack_464._2_2_,0x9c);
                iStack_460 = param_2[7] + iVar6;
                FUN_0051e700(&uStack_44c,&puStack_464);
              }
              uVar12 = uVar12 + 1;
              iVar6 = iVar6 + 0x30;
            } while (uVar12 < (uint)param_2[6]);
          }
          puVar1 = param_2 + 0x10;
          (**(code **)*unaff_retaddr)(puVar1,4);
          puVar7 = (undefined4 *)FUN_0059af90();
          uVar12 = *puVar1;
          if (DAT_0075e73c != 0) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          puVar7 = (undefined4 *)(**(code **)(*(int *)*puVar7 + 4))(uVar12 * 4,8);
          if (puVar7 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
            __break();
          }
          if (iVar11 != 0) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          param_2[0x11] = puVar7;
          for (uVar12 = *puVar1 & 0x3fffffff; uVar12 != 0; uVar12 = uVar12 - 1) {
            *puVar7 = 0;
            puVar7 = puVar7 + 1;
          }
          for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
            *(undefined1 *)puVar7 = 0;
            puVar7 = (undefined4 *)((int)puVar7 + 1);
          }
          uVar12 = 0;
          if (*puVar1 != 0) {
            do {
              puVar7 = (undefined4 *)FUN_0059af90();
              if (DAT_0075e73c != 0) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              iVar6 = (**(code **)(*(int *)*puVar7 + 4))(0x420,8);
              if (iVar6 == 0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (iVar8 != 0) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (iVar6 != 0) {
                FUN_0051d5c0(unaff_retaddr,&puStack_454);
              }
              FUN_0051c830();
              uVar12 = uVar12 + 1;
              unaff_retaddr = puStack_40;
            } while (uVar12 < (uint)param_2[0x10]);
          }
          puVar7 = (undefined4 *)FUN_0059af90();
          bVar10 = DAT_0075e73c != 0;
          if (bVar10) {
            EnterCriticalSection(DAT_0079d2b8);
          }
          puVar7 = (undefined4 *)(**(code **)(*(int *)*puVar7 + 4))(0x18,8);
          if (puVar7 != (undefined4 *)0x0) {
            if (bVar10) {
              LeaveCriticalSection(DAT_0079d2b8);
            }
            if (puVar7 != (undefined4 *)0x0) {
              uVar5 = param_2[0x12];
              puVar7[1] = 0xffffffff;
              *puVar7 = &PTR_LAB_006f741c;
              puVar7[3] = param_2 + 0x14;
              puVar7[4] = 0;
              puVar7[5] = uVar5;
            }
            FUN_0051c830();
            return param_2;
          }
                    /* WARNING: Subroutine does not return */
          __break();
        }
      }
    }
  }
  *(byte *)((int)param_2 + 7) = *(byte *)((int)param_2 + 7) | 0x40;
  return param_2;
}

