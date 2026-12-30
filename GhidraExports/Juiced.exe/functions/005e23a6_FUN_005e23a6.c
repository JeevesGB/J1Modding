// FUN_005e23a6 at 005e23a6

int __thiscall FUN_005e23a6(undefined4 *param_1,undefined4 *param_2,uint param_3,LPDWORD param_4)

{
  uint uVar1;
  int iVar2;
  BOOL BVar3;
  DWORD nNumberOfBytesToWrite;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint local_8;
  
  local_8 = 0;
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      iVar2 = param_1[7];
      if (iVar2 + param_3 < 0x10001) {
        puVar4 = (undefined4 *)(param_1[6] + iVar2);
        for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar4 = *param_2;
          param_2 = param_2 + 1;
          puVar4 = puVar4 + 1;
        }
        for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
          *(undefined1 *)puVar4 = *(undefined1 *)param_2;
          param_2 = (undefined4 *)((int)param_2 + 1);
          puVar4 = (undefined4 *)((int)puVar4 + 1);
        }
        param_1[7] = param_1[7] + param_3;
      }
      else {
        if ((iVar2 != 0x10000) && (iVar2 != 0)) {
          puVar4 = param_2;
          puVar5 = (undefined4 *)(param_1[6] + iVar2);
          for (uVar1 = 0x10000U - iVar2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar5 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar5 = puVar5 + 1;
          }
          for (uVar1 = 0x10000U - iVar2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
            *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
            puVar4 = (undefined4 *)((int)puVar4 + 1);
            puVar5 = (undefined4 *)((int)puVar5 + 1);
          }
          iVar2 = param_1[7];
          param_2 = (undefined4 *)((int)param_2 + (0x10000 - iVar2));
        }
        if (iVar2 != 0) {
          BVar3 = WriteFile((HANDLE)*param_1,(LPCVOID)param_1[6],0x10000,param_4,(LPOVERLAPPED)0x0);
          if (BVar3 == 0) {
            return -0x7fffbffb;
          }
          param_1[8] = param_1[8] + 0x10000;
          local_8 = 0x10000 - param_1[7];
          param_1[7] = 0;
        }
        uVar1 = param_3 - local_8 >> 0x10;
        if (uVar1 != 0) {
          nNumberOfBytesToWrite = uVar1 * 0x10000;
          BVar3 = WriteFile((HANDLE)*param_1,param_2,nNumberOfBytesToWrite,param_4,(LPOVERLAPPED)0x0
                           );
          if (BVar3 == 0) {
            return -0x7fffbffb;
          }
          param_1[8] = param_1[8] + nNumberOfBytesToWrite;
          local_8 = local_8 + nNumberOfBytesToWrite;
          param_2 = param_2 + uVar1 * 0x4000;
        }
        if (local_8 < param_3) {
          local_8 = param_3 - local_8;
          puVar4 = (undefined4 *)param_1[6];
          for (uVar1 = local_8 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
            *puVar4 = *param_2;
            param_2 = param_2 + 1;
            puVar4 = puVar4 + 1;
          }
          for (uVar1 = local_8 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
            *(undefined1 *)puVar4 = *(undefined1 *)param_2;
            param_2 = (undefined4 *)((int)param_2 + 1);
            puVar4 = (undefined4 *)((int)puVar4 + 1);
          }
          param_1[7] = local_8;
        }
      }
      *param_4 = param_3;
    }
    else {
      if (iVar2 != 2) {
        return -0x7fffbffb;
      }
      uVar1 = (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5]);
      if (uVar1 < param_1[8] + param_3) {
        uVar1 = param_1[8] + param_3;
        iVar2 = (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5]);
        if (uVar1 <= (uint)(iVar2 * 2)) {
          iVar2 = (**(code **)(*(int *)param_1[5] + 0x10))((int *)param_1[5]);
          uVar1 = iVar2 << 1;
        }
        iVar2 = FUN_00614bc6(uVar1);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      iVar2 = (**(code **)(*(int *)param_1[5] + 0xc))((int *)param_1[5]);
      puVar4 = (undefined4 *)(iVar2 + param_1[8]);
      for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
        *puVar4 = *param_2;
        param_2 = param_2 + 1;
        puVar4 = puVar4 + 1;
      }
      for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar4 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      *param_4 = param_3;
      param_1[8] = param_1[8] + param_3;
    }
  }
  return 0;
}

