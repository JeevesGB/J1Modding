// FUN_005556e0 at 005556e0

undefined4 __thiscall FUN_005556e0(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float unaff_EBP;
  float fVar7;
  undefined4 unaff_ESI;
  bool bVar8;
  int unaff_retaddr;
  uint local_4c;
  int local_48;
  undefined4 local_44;
  undefined1 auStack_40 [12];
  int *local_34;
  int local_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_2 == 0) {
    return 0;
  }
  local_34 = param_1;
  local_44 = FUN_00556b10(param_2,param_3);
  local_10 = *(float *)(param_2 + 0x14);
  local_c = *(float *)(param_2 + 0x24);
  local_8 = *(float *)(param_2 + 0x34);
  iVar1 = *(int *)(param_2 + 0xa8);
  if (iVar1 != 0) {
    EnterCriticalSection(DAT_0079d2b0);
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    LeaveCriticalSection(DAT_0079d2b0);
    local_4c = 0;
    if (*(int *)(iVar1 + 0x54) != 0) {
      local_48 = 0;
      do {
        piVar2 = *(int **)(local_48 + 0x6c + *(int *)(iVar1 + 0x50));
        iVar3 = (**(code **)(*piVar2 + 0x2c))(piVar2,0,0,&local_30,0);
        if (iVar3 != 0) {
          return local_44;
        }
        iStack_2c = local_30;
        iVar3 = *(int *)(iVar1 + 0x50);
        fVar7 = 0.0;
        if (*(int *)(local_48 + 0x68 + iVar3) != 0) {
          do {
            pfVar4 = (float *)(*(int *)(local_48 + 100 + iVar3) * (int)fVar7 + iStack_2c);
            fStack_14 = pfVar4[3];
            fStack_20 = *pfVar4 + local_10;
            fStack_1c = pfVar4[1] + local_c;
            fStack_18 = pfVar4[2] + local_8;
            FUN_00556a30();
            puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))(uStack_24,uStack_28);
            puVar5[0xc] = puVar5[0xc] + 1;
            if (unaff_retaddr == 0) {
              puVar6 = (undefined4 *)FUN_0059b040(auStack_40);
              bVar8 = DAT_0075e73c != 0;
              if (bVar8) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              pfVar4 = (float *)(**(code **)(*(int *)*puVar6 + 4))(0xc,8);
              if (pfVar4 == (float *)0x0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar8) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (pfVar4 == (float *)0x0) {
                pfVar4 = (float *)0x0;
              }
              else {
                *pfVar4 = local_c;
                pfVar4[1] = unaff_EBP;
                pfVar4[2] = fVar7;
              }
              piVar2 = (int *)puVar5[0x12];
              if (piVar2 == (int *)puVar5[0x14]) {
                FUN_00596120(piVar2,&stack0xffffffb0,1,1);
              }
              else {
                if (piVar2 != (int *)0x0) {
                  *piVar2 = (int)pfVar4;
                }
                puVar5[0x12] = puVar5[0x12] + 4;
              }
              if (local_48 != 0) {
                FUN_00401420();
                local_48 = 0;
              }
            }
            else {
              puVar6 = (undefined4 *)FUN_0059b040(&local_44);
              bVar8 = DAT_0075e73c != 0;
              if (bVar8) {
                EnterCriticalSection(DAT_0079d2b8);
              }
              pfVar4 = (float *)(**(code **)(*(int *)*puVar6 + 4))(0xc,8);
              if (pfVar4 == (float *)0x0) {
                    /* WARNING: Subroutine does not return */
                __break();
              }
              if (bVar8) {
                LeaveCriticalSection(DAT_0079d2b8);
              }
              if (pfVar4 == (float *)0x0) {
                pfVar4 = (float *)0x0;
              }
              else {
                *pfVar4 = local_c;
                pfVar4[1] = unaff_EBP;
                pfVar4[2] = fVar7;
              }
              piVar2 = (int *)puVar5[0xe];
              if (piVar2 == (int *)puVar5[0x10]) {
                FUN_00596120(piVar2,&stack0xffffffb0,1,1);
              }
              else {
                if (piVar2 != (int *)0x0) {
                  *piVar2 = (int)pfVar4;
                }
                puVar5[0xe] = puVar5[0xe] + 4;
              }
              if (local_4c != 0) {
                FUN_00401420();
                local_4c = 0;
              }
            }
            (**(code **)*puVar5)(unaff_ESI);
            iVar3 = *(int *)(iVar1 + 0x50);
            fVar7 = (float)((int)fVar7 + 1);
            param_1 = local_34;
          } while ((uint)fVar7 < (uint)*(float *)(local_48 + 0x68 + iVar3));
        }
        piVar2 = *(int **)(local_48 + 0x6c + *(int *)(iVar1 + 0x50));
        iVar3 = (**(code **)(*piVar2 + 0x30))(piVar2);
        if (iVar3 != 0) {
          return local_44;
        }
        local_4c = local_4c + 1;
        local_48 = local_48 + 0x74;
      } while (local_4c < *(uint *)(iVar1 + 0x54));
    }
    thunk_FUN_00419ca3();
  }
  return local_44;
}

