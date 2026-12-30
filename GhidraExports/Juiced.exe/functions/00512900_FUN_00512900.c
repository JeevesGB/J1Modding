// FUN_00512900 at 00512900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_00512900(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined **ppuStack_b4;
  int iStack_58;
  undefined4 uStack_54;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  tagRECT local_34;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  uint uStack_18;
  
  bVar7 = DAT_0075e77c == 0;
  param_1[1] = 1;
  *param_1 = &PTR_FUN_006f67e8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = 1;
  param_1[8] = 0;
  param_1[9] = 0;
  if ((bVar7) || (DAT_0079d840 != 0)) {
    param_1[1] = 0x40000001;
  }
  bVar7 = DAT_0075e02c == DAT_007181d4;
  *param_1 = &PTR_FUN_006f6738;
  param_1[0x74] = 0;
  if (bVar7) {
    DAT_0075e02c = DAT_0075e02c + 1;
                    /* WARNING: Subroutine does not return */
    __break();
  }
  DAT_0075e02c = DAT_0075e02c + 1;
  FUN_005155c0();
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x89] = 0;
  param_1[0x1f2] = 0;
  puVar3 = param_1 + 10;
  for (iVar5 = 0x5c; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  DAT_0075e0d8 = 0;
  param_1[0x84] = 0;
  param_1[500] = 0;
  DAT_0075e0ec = param_1;
  if (param_2 == 1) {
    param_1[0x84] = *param_3;
    iVar5 = Direct3DCreate9();
    param_1[499] = iVar5;
    if (iVar5 != 0) {
      GetClientRect((HWND)param_1[0x84],&local_34);
      bVar7 = DAT_0075e778 != 0;
      piVar6 = param_1 + 0x66;
      for (iVar5 = 0xe; iVar5 != 0; iVar5 = iVar5 + -1) {
        *piVar6 = 0;
        piVar6 = piVar6 + 1;
      }
      if (bVar7) {
        param_1[0x6e] = DAT_0071d5bc;
      }
      bVar7 = DAT_00718510 == 0.0;
      param_1[0x66] = local_34.right - local_34.left;
      param_1[0x6c] = 1;
      param_1[0x67] = local_34.bottom - local_34.top;
      param_1[0x6f] = 1;
      param_1[0x6d] = param_1[0x84];
      param_1[0x6a] = 0;
      if (bVar7) {
        param_1[0x73] = 1;
      }
      else {
        param_1[0x73] = DAT_0079d60c;
      }
      param_1[0x71] = 2;
      FUN_00512500();
      FUN_0051b9b0();
      FUN_005a23d0();
      FUN_00512410();
      if (((((param_1[0x1a1] & 0x40000) != 0) && (DAT_0071d5ac != 0)) && (1 < DAT_0079d590)) &&
         (_DAT_0075e774 == 0.0)) {
        _DAT_0075e774 = 8.0;
      }
      if (((param_1[0x1a1] & 0xe0000) == 0) && (_DAT_0075e774 == 0.0)) {
        _DAT_0075e774 = 0.5;
      }
      iVar5 = FUN_00512580();
      if (iVar5 != 0) {
        if ((param_1[0x1ab] & 0x10000) == 0) {
          DAT_0075e770 = 1;
        }
        (**(code **)(*(int *)param_1[499] + 0x40))();
        FUN_0059ad40();
        uStack_18 = param_1[0x66];
        if ((799 < uStack_18) && (599 < (uint)param_1[0x67])) {
          DAT_00718514 = 800;
        }
        if ((0x3ff < uStack_18) && (0x2ff < (uint)param_1[0x67])) {
          DAT_00718514 = 0x400;
        }
        if ((0x4ff < uStack_18) && (0x3bf < (uint)param_1[0x67])) {
          DAT_00718514 = 0x500;
        }
        if ((0x63f < uStack_18) && (0x4af < (uint)param_1[0x67])) {
          DAT_00718514 = 0x640;
        }
        fVar1 = (float)(int)uStack_18;
        if ((int)uStack_18 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        param_1[0x82] = fVar1;
        fVar1 = (float)(int)param_1[0x67];
        if ((int)param_1[0x67] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        piVar6 = (int *)param_1[500];
        param_1[0x83] = fVar1;
        uVar2 = FUN_005dc8d4();
        param_1[0x1f0] = uVar2;
        uVar2 = FUN_005dc995();
        param_1[0x1f1] = uVar2;
        (**(code **)(*piVar6 + 0x10))();
        uStack_44 = 0x17;
        uStack_40 = 0x18;
        uStack_3c = 0x19;
        uStack_38 = 0x1e;
        local_34.left = 0x1a;
        local_34.top = 0x14;
        local_34.right = 0x16;
        local_34.bottom = 0x15;
        uStack_24 = 0;
        iVar5 = FUN_005154b0();
        param_1[0x8a] = iVar5;
        param_1[0x8c] = (-(uint)(iVar5 != 0x15) & 0xfffffff0) + 0x20;
        iStack_58 = 0;
        iVar5 = FUN_005154b0();
        param_1[0x8b] = iVar5;
        param_1[0x8d] = (-(uint)(iVar5 != 0x15) & 0xfffffff0) + 0x20;
        if (((iVar5 == 0x15) || (iVar5 == 0x1a)) || (iVar5 == 0x20)) {
          uStack_1c = 1;
        }
        else {
          uStack_1c = 0;
        }
        FUN_005a2360();
        uVar2 = param_1[0x68];
        iVar5 = (**(code **)(*(int *)param_1[499] + 0x28))();
        if (iVar5 == 0) {
          param_1[0x1f2] = param_1[0x1f2] | 1;
        }
        puVar3 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar5 = (**(code **)(*(int *)*puVar3 + 4))();
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (bVar7) {
          ppuStack_b4 = (undefined **)0x512e86;
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar5 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0051c9b0();
        }
        param_1[0x81] = uVar4;
        param_1[0x3f] = 0;
        param_1[0x41] = 0;
        param_1[0x40] = 0;
        param_1[0x43] = 0;
        param_1[0x42] = 0;
        param_1[0x46] = 0;
        param_1[0x47] = 0;
        param_1[0x48] = 0;
        param_1[0x59] = 0;
        param_1[0x49] = 0;
        param_1[0x4a] = 0;
        param_1[0x57] = 0;
        param_1[0xe] = 0;
        param_1[0x5c] = 0;
        param_1[0x4b] = 0x3f800000;
        param_1[0x5a] = 0xff000000;
        param_1[0x5b] = 0x3f4ccccd;
        param_1[0x5d] = 0x3e800000;
        param_1[0x5e] = 0x3f800000;
        FUN_00513f80();
        iStack_58 = 0xff;
        uStack_54 = 0x11;
        puVar3 = (undefined4 *)FUN_0059af90();
        if (DAT_0075e73c != 0) {
          ppuStack_b4 = (undefined **)0x512faa;
          EnterCriticalSection(DAT_0079d2b8);
        }
        ppuStack_b4 = (undefined **)0x1c;
        iVar5 = (**(code **)(*(int *)*puVar3 + 4))();
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        if (piVar6 != (int *)0x0) {
          LeaveCriticalSection(DAT_0079d2b8);
        }
        if (iVar5 == 0) {
          uVar4 = 0;
        }
        else {
          uVar4 = FUN_0051b850();
        }
        param_1[0x79] = uVar4;
        iStack_58 = 0xff;
        uStack_54 = uVar2;
        puVar3 = (undefined4 *)FUN_0059af90();
        if (DAT_0075e73c != 0) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar5 = (**(code **)(*(int *)*puVar3 + 4))(0x1c,8);
        if (iVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          __break();
        }
        LeaveCriticalSection(DAT_0079d2b8);
        if (iVar5 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_0051b850();
        }
        param_1[0x7a] = uVar2;
        puVar3 = (undefined4 *)FUN_0059af90();
        bVar7 = DAT_0075e73c != 0;
        if (bVar7) {
          EnterCriticalSection(DAT_0079d2b8);
        }
        iVar5 = (**(code **)(*(int *)*puVar3 + 4))(0x1c,8);
        if (iVar5 != 0) {
          if (bVar7) {
            LeaveCriticalSection(DAT_0079d2b8);
          }
          if (iVar5 == 0) {
            uVar2 = 0;
          }
          else {
            uVar2 = FUN_0051b850();
          }
          param_1[0x7b] = uVar2;
          iVar5 = FUN_005a21c0();
          if (iVar5 == 0) {
            *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 0x40;
          }
          ppuStack_b4 = &PTR_LAB_006f6790;
          FUN_005c9200(param_1,DAT_0079d5e0,&ppuStack_b4,&iStack_58);
          if (iStack_58 == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = iStack_58 + 4;
          }
          param_1[0x4c] = iVar5;
          FUN_005c9200(param_1,DAT_0079d5e0,&stack0xffffff50,&iStack_58);
          if (iStack_58 == 0) {
            param_1[0x4d] = 0;
            return param_1;
          }
          param_1[0x4d] = iStack_58 + 4;
          return param_1;
        }
                    /* WARNING: Subroutine does not return */
        __break();
      }
    }
  }
  *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 0x40;
  return param_1;
}

