// FUN_00c31fb0 at 00c31fb0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_00c31fb0(undefined4 param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *_MaxCount;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_e44;
  undefined4 local_e40;
  undefined1 local_e3c [1024];
  undefined4 local_a3c;
  char local_a38 [4];
  char local_a34 [1568];
  undefined4 local_414;
  undefined4 local_410;
  char local_40c [1028];
  undefined4 local_8;
  
  local_8 = 0;
  FUN_0083ab30(&DAT_0103965c,param_1);
  pcVar1 = (char *)FUN_0083adb0();
  _sprintf(local_40c,pcVar1);
  iVar2 = (*DAT_0104d8a6)(0x80000002,local_40c,0,0x20019,&local_410);
  if (iVar2 == 0) {
    FUN_00c3b8c0();
    local_414 = 4;
    FUN_0083ab30(&DAT_01039690,0,0,&local_8,&local_414);
    uVar3 = FUN_0083adb0();
    (*DAT_0104d89e)(local_410,uVar3);
    local_414 = 0x400;
    puVar6 = &local_414;
    pcVar1 = local_a34;
    uVar5 = 0;
    uVar3 = 0;
    pcVar4 = __itoa(param_3,local_a38,10);
    (*DAT_0104d89e)(local_410,pcVar4,uVar3,uVar5,pcVar1,puVar6);
    _MaxCount = &DAT_0103969c;
    FUN_0083ab30(&DAT_0103969c,5);
    pcVar1 = (char *)FUN_0083adb0();
    iVar2 = __strnicmp(local_a34,pcVar1,(size_t)_MaxCount);
    if (iVar2 == 0) {
      FUN_00c32490(0x5c);
      FUN_00c3b9c0(local_a34);
      iVar2 = FUN_00c324b0();
      *(int *)(param_2 + 0x681) = iVar2 + -2;
      pcVar4 = s_SCSIADAPTER_010396a8;
      pcVar1 = (char *)FUN_00c324d0(1);
      iVar2 = __stricmp(pcVar1,pcVar4);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x685) = 1;
      }
    }
    else {
      *(undefined4 *)(param_2 + 0x681) = 0;
    }
    _strncpy((char *)(param_2 + 0x6dd),local_a34,0x100);
    FUN_0083ab30(&DAT_010396b4,local_a34);
    pcVar1 = (char *)FUN_0083adb0();
    _sprintf(local_40c,pcVar1);
    iVar2 = _strncmp(local_a34,&DAT_010396dc,3);
    if (iVar2 == 0) {
      *(undefined4 *)(param_2 + 0x68d) = 1;
    }
    iVar2 = (*DAT_0104d8a6)(0x80000002,local_40c,0,0x20019,&local_a3c);
    if (iVar2 == 0) {
      local_414 = 0x40;
      FUN_0083ab30(&DAT_010396e0,0,0,param_2 + 0x69d,&local_414);
      uVar3 = FUN_0083adb0();
      (*DAT_0104d89e)(local_a3c,uVar3);
      local_414 = 4;
      FUN_0083ab30(&DAT_010396f8,0,0,param_2 + 0x691,&local_414);
      uVar3 = FUN_0083adb0();
      local_e40 = (*DAT_0104d89e)(local_a3c,uVar3);
      local_414 = 0x400;
      FUN_0083ab30(&DAT_01039708,0,0,local_40c,&local_414);
      uVar3 = FUN_0083adb0();
      local_e40 = (*DAT_0104d89e)(local_a3c,uVar3);
      iVar2 = _strcmp(local_40c,s__4D36E97B_E325_11CE_BFC1_08002BE_01039718);
      if (iVar2 == 0) {
        *(undefined4 *)(param_2 + 0x685) = 1;
      }
      FUN_00c55fb0(local_e3c,&DAT_0103973f);
      local_414 = 0x400;
      FUN_0083ab30(&DAT_01039740,0,0,local_e3c,&local_414);
      uVar3 = FUN_0083adb0();
      iVar2 = (*DAT_0104d89e)(local_a3c,uVar3);
      if (iVar2 == 0) {
        FUN_0083ab30(&DAT_0103974c,local_e3c);
        pcVar1 = (char *)FUN_0083adb0();
        _sprintf(local_40c,pcVar1);
        iVar2 = (*DAT_0104d8a6)(0x80000002,local_40c,0,0x20019,&local_e44);
        if (iVar2 == 0) {
          if (param_2 != 0) {
            local_414 = 0x100;
            FUN_0083ab30(&DAT_01039780,0,0,param_2 + 0x481,&local_414);
            uVar3 = FUN_0083adb0();
            (*DAT_0104d89e)(local_e44,uVar3);
            local_414 = 0x100;
            FUN_0083ab30(&DAT_0103978c,0,0,param_2 + 0x581,&local_414);
            uVar3 = FUN_0083adb0();
            (*DAT_0104d89e)(local_e44,uVar3);
            local_414 = 0x100;
            FUN_0083ab30(&DAT_0103979c,0,0,param_2 + 0x181,&local_414);
            uVar3 = FUN_0083adb0();
            (*DAT_0104d89e)(local_e44,uVar3);
          }
          (*DAT_0104d8aa)(local_e44);
        }
      }
      (*DAT_0104d8aa)(local_a3c);
    }
    (*DAT_0104d8aa)(local_410);
    FUN_00c3b960();
  }
  return local_8;
}

