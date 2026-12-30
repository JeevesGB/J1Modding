// FUN_00c63b00 at 00c63b00

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 __thiscall FUN_00c63b00(int param_1,undefined4 param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t sVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar5;
  FILE *pFVar6;
  wchar_t local_3148 [4098];
  undefined4 local_1144;
  undefined4 local_1140;
  int local_113c;
  wchar_t local_1138 [128];
  char local_1038 [4096];
  undefined4 local_38;
  long local_34;
  int local_30;
  undefined2 local_2c [12];
  FILE *local_14;
  undefined4 local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_00db8628;
  local_10 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_10;
  local_14 = (FILE *)0xc63b22;
  FUN_00d991f0();
  local_8 = 0;
  iVar1 = FUN_00d98ff0(*(undefined4 *)(param_1 + 0x28));
  if (iVar1 == 0) {
    if (param_3 == '\0') {
      local_14 = (FILE *)FUN_00c57508(param_2,&DAT_0103d220);
      local_2c[0] = 0xfffe;
      FUN_00c5751b(local_2c,2,1,local_14);
    }
    else {
      local_14 = (FILE *)FUN_00c57508(param_2,&DAT_0103d21c);
    }
    if (local_14 == (FILE *)0x0) {
      local_8 = 0xffffffff;
      FUN_00c63530();
      uVar2 = 0;
    }
    else {
      local_30 = 0;
      while (iVar1 = FUN_00d992a0(), local_30 < iVar1) {
        local_38 = 0x1000;
        FUN_00d993e0(local_30,0,local_1038,&local_38);
        local_34 = _atol(local_1038);
        if (param_3 == '\0') {
          sVar4 = 100;
          pcVar3 = (char *)FUN_00c64f70(local_34);
          _mbstowcs(local_1138,pcVar3,sVar4);
          _fwprintf(local_14,u___04x____s__0103d234,local_34,local_1138);
        }
        else {
          uVar2 = FUN_00c64f70(local_34);
          _fprintf(local_14,s___04x____s__0103d224,local_34,uVar2);
        }
        local_113c = 1;
        while (iVar1 = FUN_00d992c0(), local_113c < iVar1) {
          local_1140 = 0;
          iVar1 = FUN_00d99300(local_30,local_113c,&local_1144,&local_1140);
          if (iVar1 != 0) break;
          if (param_3 == '\0') {
            sVar4 = 100;
            pcVar3 = (char *)FUN_00c64f30(local_113c);
            _mbstowcs(local_3148,pcVar3,sVar4);
            _fwprintf(local_14,u__s__0103d258,local_3148);
            FUN_00c64800(local_1144,local_3148);
            uVar2 = FUN_00c59d68(local_3148,local_14);
            FUN_00c5751b(local_3148,2,uVar2);
            _fwprintf(local_14,(wchar_t *)&DAT_0103d264);
          }
          else {
            uVar2 = FUN_00c64f30(local_113c);
            _fprintf(local_14,&DAT_0103d250,uVar2);
            pFVar6 = local_14;
            pcVar3 = (char *)FUN_00c63e80(local_1144);
            sVar4 = _strlen(pcVar3);
            uVar5 = 1;
            uVar2 = FUN_00c63e80(local_1144);
            FUN_00c5751b(uVar2,uVar5,sVar4,pFVar6);
            _fprintf(local_14,&DAT_0103d254);
          }
          local_113c = local_113c + 1;
        }
        if (param_3 == '\0') {
          _fwprintf(local_14,(wchar_t *)&DAT_0103d270);
        }
        else {
          _fprintf(local_14,&DAT_0103d26c);
        }
        local_30 = local_30 + 1;
      }
      _fclose(local_14);
      local_8 = 0xffffffff;
      FUN_00c63530();
      uVar2 = 1;
    }
  }
  else {
    local_8 = 0xffffffff;
    FUN_00c63530();
    uVar2 = 0;
  }
  *unaff_FS_OFFSET = local_10;
  return uVar2;
}

