// FUN_00c39ae0 at 00c39ae0

undefined4 __thiscall FUN_00c39ae0(int param_1,int param_2,uint param_3,char *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  undefined4 *unaff_FS_OFFSET;
  undefined1 local_60 [4];
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_50;
  int local_4c [14];
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db82b9;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  FUN_00932cc0(0);
  local_8 = 0;
  FUN_00932cc0(0);
  local_8._0_1_ = 1;
  uVar1 = FUN_00c39ff0(local_4c);
  local_58 = FUN_00c3a7a0(param_2,1,local_60,&local_5c,&local_54,&local_14,&local_50,uVar1);
  if (local_58 == 0) {
    FUN_00c39ef0(0);
    FUN_00c39ef0(0);
    while( true ) {
      iVar2 = FUN_00932ff0();
      if ((int)(uint)*(ushort *)(local_5c + 6) <= iVar2) break;
      iVar2 = FUN_00932ff0();
      if ((*(uint *)(*(int *)(local_54 + iVar2 * 4) + 0x24) & 0x20) != 0) {
        iVar2 = FUN_00932ff0();
        FUN_00932a40(param_2 + *(int *)(*(int *)(local_54 + iVar2 * 4) + 0xc));
        local_8._0_1_ = 2;
        uVar1 = FUN_00932ff0();
        FUN_00932a40(uVar1);
        local_8._0_1_ = 4;
        FUN_009311d0();
        uVar3 = FUN_00932ff0();
        if (uVar3 <= param_3) {
          iVar2 = FUN_00932ff0();
          iVar4 = FUN_00932ff0();
          if (param_3 < (uint)(iVar2 + *(int *)(*(int *)(local_54 + iVar4 * 4) + 0x10))) {
            FUN_00c39ef0(1);
            local_8._0_1_ = 1;
            FUN_009311d0();
            break;
          }
        }
        local_8._0_1_ = 1;
        FUN_009311d0();
      }
      FUN_00932930(0);
    }
    FUN_00c39ef0(0);
    iVar2 = FUN_00932ff0();
    if ((iVar2 == 0) && (local_4c[0] != 0)) {
      FUN_00c39ef0(0);
      while( true ) {
        iVar2 = FUN_00932ff0();
        if (*(int *)(local_4c[0] + 8) <= iVar2) break;
        iVar2 = FUN_00932ff0();
        if (*(int *)(*(int *)(local_4c[0] + 0xc) + 8 + iVar2 * 0x14) != 0) {
          iVar2 = FUN_00932ff0();
          sVar5 = _strlen(*(char **)(*(int *)(local_4c[0] + 0xc) + 8 + iVar2 * 0x14));
          if (sVar5 != 0) {
            iVar2 = FUN_00932ff0();
            iVar2 = __stricmp(param_4,*(char **)(*(int *)(local_4c[0] + 0xc) + 8 + iVar2 * 0x14));
            if (iVar2 == 0) {
              iVar2 = FUN_00932ff0();
              if (*(int *)(*(int *)(local_4c[0] + 0xc) + 0x10 + iVar2 * 0x14) != 0) {
                FUN_00c39ef0(1);
                break;
              }
            }
          }
        }
        FUN_00932930(0);
      }
    }
    uVar1 = FUN_00932ff0(local_4c[0]);
    FUN_00c3aa70(local_54,local_14,local_50,uVar1);
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009315d0();
    local_8 = 0xffffffff;
    FUN_009315d0();
    uVar1 = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x74) = 7;
    local_8 = (uint)local_8._1_3_ << 8;
    FUN_009315d0();
    local_8 = 0xffffffff;
    FUN_009315d0();
    uVar1 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar1;
}

