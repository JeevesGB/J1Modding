// FUN_00c31890 at 00c31890

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00c31890(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 local_1988;
  undefined1 local_1984 [1024];
  undefined4 local_1584;
  int local_1580;
  char local_157c [1024];
  char local_117c [1028];
  undefined4 local_d78;
  undefined1 local_d74 [260];
  undefined4 local_c70;
  undefined1 local_c6c [64];
  int local_c2c;
  undefined4 local_c28;
  undefined4 local_c24;
  char local_c20 [16];
  undefined4 local_c10;
  undefined1 local_c0c [1028];
  undefined4 local_808;
  undefined1 local_804 [1024];
  char local_404 [1020];
  undefined4 uStack_8;
  
  uStack_8 = 0xc3189d;
  local_808 = 0;
  iVar1 = FUN_00c31620(param_1,local_c0c,local_804);
  if (iVar1 != 0) {
    local_c10 = 0;
    FUN_0083ab30(&DAT_01039514,local_804);
    pcVar2 = (char *)FUN_0083adb0();
    _sprintf(local_404,pcVar2);
    iVar1 = (*DAT_0104d8a6)(0x80000002,local_404,0,0x20019,&local_c10);
    if (iVar1 == 0) {
      local_c24 = 0x10;
      FUN_0083ab30(&DAT_01039524,0,0,local_c20,&local_c24);
      uVar3 = FUN_0083adb0();
      iVar1 = (*DAT_0104d89e)(local_c10,uVar3);
      if (iVar1 == 0) {
        FUN_0083ab30(&DAT_01039530);
        pcVar2 = (char *)FUN_0083adb0();
        iVar1 = _strcmp(local_c20,pcVar2);
        if (iVar1 == 0) {
          local_c70 = 0x40;
          FUN_0083ab30(&DAT_0103953c,0,0,local_c6c,&local_c70);
          uVar3 = FUN_0083adb0();
          (*DAT_0104d89e)(local_c10,uVar3);
          *(undefined1 *)(param_2 + 0x180) = local_c6c[0];
          local_c28 = 0x80;
          FUN_0083ab30(&DAT_01039560,0,0,param_2,&local_c28);
          uVar3 = FUN_0083adb0();
          (*DAT_0104d89e)(local_c10,uVar3);
          local_c28 = 0x80;
          FUN_0083ab30(&DAT_01039570,0,0,param_2 + 0x80,&local_c28);
          uVar3 = FUN_0083adb0();
          (*DAT_0104d89e)(local_c10,uVar3);
          local_c28 = 0x80;
          FUN_0083ab30(&DAT_01039584,0,0,param_2 + 0x100,&local_c28);
          uVar3 = FUN_0083adb0();
          (*DAT_0104d89e)(local_c10,uVar3);
          FUN_00c55fb0(local_d74,local_804);
          local_c2c = FUN_00c31620(local_c0c,local_c0c,local_804);
          if (local_c2c == 0) {
            *(undefined4 *)(param_2 + 0x689) = 1;
            local_c2c = FUN_00c31790(local_d74,local_804);
          }
          if (local_c2c != 0) {
            FUN_0083ab30(&DAT_01039598,local_804);
            pcVar2 = (char *)FUN_0083adb0();
            _sprintf(local_157c,pcVar2);
            iVar1 = (*DAT_0104d8a6)(0x80000002,local_157c,0,0x20019,&local_d78);
            if (iVar1 == 0) {
              local_1584 = 0x100;
              FUN_0083ab30(&DAT_010395a8,0,0,param_2 + 0x281,&local_1584);
              uVar3 = FUN_0083adb0();
              (*DAT_0104d89e)(local_d78,uVar3);
              local_1584 = 0x400;
              FUN_0083ab30(&DAT_010395b4,0,0,param_2 + 0x181,&local_1584);
              uVar3 = FUN_0083adb0();
              (*DAT_0104d89e)(local_d78,uVar3);
              local_1584 = 0x100;
              FUN_0083ab30(&DAT_010395c4,0,0,local_1984,&local_1584);
              uVar3 = FUN_0083adb0();
              (*DAT_0104d89e)(local_d78,uVar3);
              local_1988 = 0;
              FUN_0083ab30(&DAT_010395d0,local_1984);
              pcVar2 = (char *)FUN_0083adb0();
              _sprintf(local_157c,pcVar2);
              iVar1 = (*DAT_0104d8a6)(0x80000002,local_157c,0,0x20019,&local_1988);
              if (iVar1 == 0) {
                local_1584 = 0x100;
                FUN_0083ab30(&DAT_01039604,0,0,param_2 + 0x381,&local_1584);
                uVar3 = FUN_0083adb0();
                (*DAT_0104d89e)(local_1988,uVar3);
                local_1584 = 0x100;
                FUN_0083ab30(&DAT_01039614,0,0,param_2 + 0x481,&local_1584);
                uVar3 = FUN_0083adb0();
                (*DAT_0104d89e)(local_1988,uVar3);
                local_1584 = 0x100;
                FUN_0083ab30(&DAT_01039620,0,0,param_2 + 0x581,&local_1584);
                uVar3 = FUN_0083adb0();
                (*DAT_0104d89e)(local_1988,uVar3);
                (*DAT_0104d8aa)(local_1988);
              }
              (*DAT_0104d8aa)(local_d78);
            }
            _memset(local_117c,0,0x400);
            *(undefined4 *)(param_2 + 0x681) = 0;
            local_1580 = 0;
            while( true ) {
              FUN_0083ab30(&DAT_01039630);
              pcVar2 = (char *)FUN_0083adb0();
              iVar1 = _strcmp(local_117c,pcVar2);
              if ((iVar1 == 0) || (iVar1 = FUN_00c31620(local_c0c,local_117c,local_804), iVar1 == 0)
                 ) break;
              *(int *)(param_2 + 0x681) = *(int *)(param_2 + 0x681) + 1;
              FUN_00c55fb0(local_c0c,local_117c);
              local_1580 = local_1580 + 1;
            }
          }
          local_808 = 1;
        }
      }
      (*DAT_0104d8aa)(local_c10);
    }
  }
  return local_808;
}

