// FUN_00ccbaa0 at 00ccbaa0

undefined4
FUN_00ccbaa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
            int param_6,int param_7)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char local_544 [1024];
  undefined1 local_144 [132];
  undefined1 local_c0 [16];
  undefined1 local_b0 [32];
  size_t local_90;
  undefined1 local_8c [8];
  char local_84 [128];
  
  _memset(local_144,0,0x80);
  _memset(local_84,0,0x80);
  FUN_00c55fb0(local_144,param_3);
  if (param_4 != 0) {
    FUN_00c55fc0(local_144,&DAT_0103fe4c);
    FUN_00c55fc0(local_144,param_4);
  }
  if (param_5 != 0) {
    FUN_00c55fc0(local_144,&DAT_0103fe50);
    FUN_00c55fc0(local_144,param_5);
  }
  local_90 = 0x10;
  FUN_00d993e0(param_2,0,local_c0,&local_90);
  local_90 = 0x20;
  FUN_00d993e0(param_2,1,local_b0,&local_90);
  local_90 = 8;
  FUN_00d993e0(param_2,2,local_8c,&local_90);
  FUN_00c55fb0(local_84,local_c0);
  if (&stack0x00000000 != (undefined1 *)0xb0) {
    FUN_00c55fc0(local_84,&DAT_0103fe54);
    FUN_00c55fc0(local_84,local_b0);
  }
  if (&stack0x00000000 != (undefined1 *)0x8c) {
    FUN_00c55fc0(local_84,&DAT_0103fe58);
    FUN_00c55fc0(local_84,local_8c);
  }
  FUN_00ccb8b0(local_144);
  FUN_00ccb8b0(local_84);
  sVar1 = _strlen(local_84);
  if (sVar1 == 0) {
    uVar2 = 0;
  }
  else {
    local_90 = _strlen(local_84);
    iVar3 = _memcmp(local_144,local_84,local_90);
    if (iVar3 == 0) {
      if ((param_6 != 0) && (0 < param_7)) {
        _sprintf(local_544,s__02d__s____s_0103fe5c,param_2,local_84,local_144);
        FUN_00ccb830(param_6,param_7,local_544);
      }
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

