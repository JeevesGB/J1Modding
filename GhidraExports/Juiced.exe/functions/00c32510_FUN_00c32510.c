// FUN_00c32510 at 00c32510

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_00c32510(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 local_53c [260];
  int local_438;
  int local_434;
  undefined4 local_430;
  undefined1 local_42c [516];
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined4 local_21c;
  undefined1 local_215;
  undefined4 local_214;
  char local_210;
  char local_20c [515];
  char local_9;
  undefined4 local_8;
  
  local_8 = 0xc3251d;
  local_215 = 0;
  _memset(&local_214,0,8);
  local_214 = 8;
  local_8 = 0;
  local_9 = 0;
  iVar1 = (*DAT_0104d6de)(param_1,0x41018,0,0,&local_214,8,&local_8,0);
  if (iVar1 == 0) {
    local_215 = 0;
  }
  else {
    local_9 = local_210;
    FUN_0083ab30(&DAT_010397ac,(int)local_210);
    pcVar2 = (char *)FUN_0083adb0();
    _sprintf(local_20c,pcVar2);
    local_21c = 0;
    iVar1 = (*DAT_0104d8a6)(0x80000002,local_20c,0,0x20019,&local_21c);
    if (iVar1 == 0) {
      local_220 = 0x200;
      FUN_0083ab30(&DAT_010397d8,0,0,local_42c,&local_220);
      uVar3 = FUN_0083adb0();
      iVar1 = (*DAT_0104d89e)(local_21c,uVar3);
      if (iVar1 == 0) {
        FUN_0083ab30(&DAT_010397e4,local_42c);
        pcVar2 = (char *)FUN_0083adb0();
        _sprintf(local_20c,pcVar2);
        local_430 = 0;
        iVar1 = (*DAT_0104d8a6)(0x80000002,local_20c,0,0x20019,&local_430);
        if (iVar1 == 0) {
          local_220 = 0x100;
          FUN_0083ab30(&DAT_01039810,0,0,local_20c,&local_220);
          uVar3 = FUN_0083adb0();
          iVar1 = (*DAT_0104d89e)(local_430,uVar3);
          if (iVar1 == 0) {
            local_215 = 1;
            uVar3 = FUN_00d99ba0(local_20c);
            FUN_00c55fb0(param_2 + 0x381,uVar3);
          }
          local_434 = 1;
          for (local_438 = 0; local_438 < local_434; local_438 = local_438 + 1) {
            local_434 = FUN_00c31fb0(local_42c,param_2,local_438);
          }
          iVar1 = FUN_00c30920(param_2 + 0x381,1);
          if (iVar1 == 0) {
            FUN_00c55fb0(local_53c,param_2 + 0x481);
            puVar4 = (undefined1 *)FUN_00c57a50(local_53c,0x2e);
            if (puVar4 != (undefined1 *)0x0) {
              *puVar4 = 0;
            }
            FUN_00c55fc0(local_53c,&DAT_01039820);
            iVar1 = FUN_00c30920(local_53c,1);
            if (iVar1 != 0) {
              FUN_00c55fb0(param_2 + 0x381,local_53c);
              local_215 = 1;
            }
          }
          (*DAT_0104d8aa)(local_430);
        }
      }
      local_228 = 0;
      local_220 = 4;
      FUN_0083ab30(&DAT_01039828,0,0,&local_228,&local_220);
      uVar3 = FUN_0083adb0();
      iVar1 = (*DAT_0104d89e)(local_21c,uVar3);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x695) = local_228;
      }
      else {
        *(undefined4 *)(param_2 + 0x695) = 0;
      }
      local_224 = 0;
      local_220 = 4;
      FUN_0083ab30(&DAT_01039838,0,0,&local_224,&local_220);
      uVar3 = FUN_0083adb0();
      iVar1 = (*DAT_0104d89e)(local_21c,uVar3);
      if (iVar1 == 0) {
        *(undefined4 *)(param_2 + 0x699) = local_224;
      }
      else {
        *(undefined4 *)(param_2 + 0x699) = 0;
      }
      (*DAT_0104d8aa)(local_21c);
    }
  }
  return local_215;
}

