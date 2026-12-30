// FUN_00561830 at 00561830

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00561830(int param_1,int param_2,uint param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int iStack_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar5 = *(int *)(param_2 + 0x454);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0xc) != 0)) {
    if (*(int *)(param_3 + 4) == 0) {
      if (*(int *)(param_2 + 0x48c) == 0) {
        return;
      }
      *(undefined4 *)(param_2 + 0x48c) = 0;
    }
    local_6c = *(int *)(iVar5 + 0xf0);
    local_58 = local_6c + 1;
    *(int *)(iVar5 + 0xf0) = local_58;
    local_68 = *(int *)(param_3 + 0x28);
    if (*(int *)(param_3 + 4) == 0) {
      if (*(int *)(param_2 + 0x5ac) != -1) {
        piVar1 = (int *)(DAT_0079d29c + *(int *)(param_2 + 0x5ac) * 0x18);
        *piVar1 = *piVar1 + 1;
      }
      param_1 = *(int *)(param_2 + 0x5ac);
    }
    else if (param_1 != -1) {
      piVar1 = (int *)(DAT_0079d29c + param_1 * 0x18);
      *piVar1 = *piVar1 + 1;
    }
    local_64 = param_1;
    iVar4 = FUN_00597680();
    iVar5 = DAT_0079d29c + iVar4 * 0x18;
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_3 + 8);
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_3 + 0xc);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(iVar5 + 0x14) = 1;
    local_60 = iVar4;
    local_5c = FUN_00597680();
    local_54 = local_5c * 0x18;
    iVar5 = local_54 + DAT_0079d29c;
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(param_3 + 0x20);
    uVar3 = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(iVar5 + 0x14) = 1;
    *(undefined4 *)(iVar5 + 0x10) = uVar3;
    iVar5 = FUN_00598c70(*(undefined4 *)(param_2 + 0x454),local_6c,param_1,local_68);
    if (iVar5 == 0) {
      thunk_FUN_0041d92b(param_1,1);
      return;
    }
    FUN_00560c40();
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_20 = 0xd2;
    local_1f = 200;
    local_1e = 0x2a;
    local_1d = 3;
    local_c = 0;
    local_8 = *(undefined4 *)(*(int *)(param_2 + 0x454) + 8);
    thunk_FUN_0041d92b(param_1,1);
    iVar6 = *(int *)(param_2 + 0x5b4) - *(int *)(param_2 + 0x5b0);
    param_3 = 0;
    piVar1 = (int *)(param_2 + 0x5b0);
    iVar5 = iVar6 >> 0x1f;
    if (iVar6 / 0x14 + iVar5 != iVar5) {
      iVar5 = 0;
      do {
        local_58 = *piVar1 + iVar5;
        iVar4 = FUN_005975f0();
        if (iVar4 == 0) {
          uStack_50 = 0x22ac8d2;
          uStack_4c = FUN_00560b40();
          iStack_48 = local_6c;
          iStack_44 = local_68;
          uStack_40 = uStack_40 & 0xffffff00;
          thunk_FUN_0041d92b(*(undefined4 *)(*piVar1 + 8 + iVar5),1);
          uStack_50 = *(undefined4 *)(*piVar1 + iVar5);
          uStack_4c = *(undefined4 *)(*piVar1 + iVar5 + 4);
          iStack_48 = CONCAT31(iStack_48._1_3_,1);
        }
        else {
          puVar2 = (undefined4 *)(local_54 + 4 + DAT_0079d29c);
          uStack_3c = 0x32ac8d2;
          uStack_38 = *puVar2;
          uStack_34 = puVar2[1];
          uStack_30 = puVar2[2];
          uStack_2c = puVar2[3];
          iStack_28 = local_6c;
          iStack_24 = local_68;
          thunk_FUN_0041d92b(*(undefined4 *)(local_58 + 8),1);
          puVar2 = (undefined4 *)(*piVar1 + iVar5);
          iVar4 = DAT_0079d29c + *(int *)(*piVar1 + 0x10 + iVar5) * 0x18;
          uStack_40 = *(uint *)(iVar4 + 4);
          uStack_3c = *(undefined4 *)(iVar4 + 8);
          uStack_38 = *(undefined4 *)(iVar4 + 0xc);
          uStack_34 = *(undefined4 *)(iVar4 + 0x10);
          uStack_30 = *puVar2;
          uStack_2c = puVar2[1];
        }
        thunk_FUN_0041d92b(param_1,1);
        param_3 = param_3 + 1;
        iVar5 = iVar5 + 0x14;
        iVar4 = local_60;
      } while (param_3 < (uint)((*(int *)(param_2 + 0x5b4) - *piVar1) / 0x14));
    }
    piVar1 = *(int **)(param_2 + 0x5b4);
    if (piVar1 != *(int **)(param_2 + 0x5bc)) {
      if (piVar1 != (int *)0x0) {
        *piVar1 = local_6c;
        piVar1[1] = local_68;
        piVar1[2] = param_1;
        piVar1[3] = iVar4;
        piVar1[4] = local_5c;
      }
      *(int *)(param_2 + 0x5b4) = *(int *)(param_2 + 0x5b4) + 0x14;
      return;
    }
    FUN_00563ab0(piVar1,&local_6c,1,1);
  }
  return;
}

