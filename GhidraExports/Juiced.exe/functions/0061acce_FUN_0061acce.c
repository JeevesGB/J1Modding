// FUN_0061acce at 0061acce

int FUN_0061acce(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined1 local_3c [4];
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  int local_2c;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  int *local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  iVar4 = 0;
  local_10 = (undefined4 *)0x0;
  iVar1 = FUN_004eea60(0x1c);
  if (iVar1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_0061634f();
  }
  if (local_c == 0) {
    return -0x7ff8fff2;
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if ((((iVar1 == 0) || (*(int *)(iVar1 + 4) != 0xb)) ||
      (iVar2 = *(int *)(param_1 + 0x14), iVar2 == 0)) || (*(int *)(iVar2 + 4) != 3)) {
LAB_0061addb:
    iVar4 = -0x7fffbffb;
  }
  else if ((*(uint *)(iVar1 + 0x1c) & 2) == 0) {
    local_14 = (int *)(iVar2 + 0x10);
    if (((*local_14 != 9) || (local_2c = *(int *)(iVar2 + 0x18), local_2c == 0)) ||
       (*(int *)(iVar1 + 0x20) == 0)) goto LAB_0061addb;
    iVar4 = FUN_006165e3(*(int *)(iVar1 + 0x20),&local_24,local_3c,local_38,local_34,local_30,
                         &local_18);
    if (iVar4 < 0) {
      pcVar6 = "ID3DXEffectCompiler: There was a problem getting variable type";
LAB_0061ad93:
      FUN_005fb3c6(local_8 + 0x28,local_14,0,pcVar6);
    }
    else {
      if (((local_24 != 0) && (local_24 != 4)) &&
         ((local_24 != 3 && ((local_24 != 1 && (local_24 != 2)))))) {
        FUN_005fb3c6(local_8 + 0x28,local_14,0,
                     "ID3DXEffectCompiler: Only numeric types and strings are allowed as annotations"
                    );
        goto LAB_0061addb;
      }
      local_10 = (undefined4 *)FUN_004eea60(local_18);
      if (local_10 == (undefined4 *)0x0) {
        iVar4 = -0x7ff8fff2;
      }
      else {
        puVar5 = local_10;
        for (uVar3 = local_18 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (uVar3 = local_18 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        local_28 = local_10;
        iVar4 = FUN_00616c54(*(undefined4 *)(iVar1 + 0x20),&local_28);
        if ((-1 < iVar4) && (iVar4 = FUN_006163cb(local_10,local_18,&local_20), -1 < iVar4)) {
          iVar4 = FUN_00616d4e(*(undefined4 *)(iVar1 + 0x20),local_14,0,0,param_3,local_c,&local_1c,
                               0);
          if (iVar4 < 0) {
            pcVar6 = "ID3DXEffectCompiler: Error initializing annotation type";
            goto LAB_0061ad93;
          }
          iVar4 = FUN_0061655f(local_c);
          if (-1 < iVar4) {
            iVar4 = FUN_006164d4(local_1c,0);
            if ((-1 < iVar4) && (iVar4 = FUN_006164d4(local_20,0), -1 < iVar4)) {
              iVar2 = FUN_004eea60(0x48);
              if (iVar2 == 0) {
                iVar2 = 0;
              }
              else {
                iVar2 = FUN_0061a2f5();
              }
              if (iVar2 == 0) {
                iVar4 = -0x7ff8fff2;
              }
              else {
                *(int *)(iVar2 + 0x20) = local_2c;
                *(undefined4 *)(iVar2 + 0x24) = 0;
                *(undefined4 *)(iVar2 + 0x28) = 0;
                *(undefined4 *)(iVar2 + 0x40) = local_1c;
                *(undefined4 *)(iVar2 + 0x3c) = local_20;
                *(undefined4 *)(iVar2 + 0x44) = 0;
                *(int *)(iVar2 + 0x2c) = iVar1;
                *(int *)(iVar2 + 0x34) = *param_4;
                *(int *)(iVar2 + 0x38) = *(int *)(param_1 + 0x14) + 0x10;
                *param_4 = iVar2;
              }
            }
            goto LAB_0061adea;
          }
        }
      }
    }
  }
  FUN_006163aa(1);
LAB_0061adea:
  if (local_10 != (undefined4 *)0x0) {
    FUN_004eead0(local_10);
  }
  return iVar4;
}

