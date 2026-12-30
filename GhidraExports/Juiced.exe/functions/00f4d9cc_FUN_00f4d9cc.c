// FUN_00f4d9cc at 00f4d9cc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4d9cc(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *local_db4;
  undefined4 local_d98 [2];
  int local_d90;
  undefined4 *local_d6c;
  int local_d68;
  char local_d61;
  undefined4 local_d60;
  char local_d5c [260];
  FILE *local_c58;
  char local_c54 [512];
  undefined1 local_a54 [2640];
  
  FUN_00f502dc();
  local_d61 = '\0';
  uVar1 = FUN_00f5214c(0x41d204);
  FUN_00f5dd9c(local_d5c,uVar1);
  if ((param_3 != (char *)0x0) && (sVar2 = _strlen(param_3), sVar2 != 0)) {
    if (*param_3 == '\"') {
      FUN_00f5dd9c(local_d5c,param_3 + 1);
    }
    else {
      FUN_00f5dd9c(local_d5c,param_3);
    }
    sVar2 = _strlen(local_d5c);
    if (local_d5c[sVar2 - 1] == '\"') {
      sVar2 = _strlen(local_d5c);
      local_d5c[sVar2 - 1] = '\0';
    }
  }
  local_c58 = (FILE *)FUN_00f5e0bf(local_d5c,0x41d21c);
  if (local_c58 != (FILE *)0x0) {
    FID_conflict__fwprintf
              (local_c58,
               L"\xe70d䇾팀姃ᮋ\xe99dꦗ\x03ﾩ\xffff\xe90f熕\x19㶃\xe73cu\xe900쒸\r\xe4e9﹒\xebff濝쳌鯩쒏렀\xeafcnꏩਵ謀蒈\x01\xe900≬\x19粃Ф\xe900똑\x1aꆜ濰ąԫ\xed1fD\x8b\xe99d䆆\x1b䏇0"
              );
    pvVar3 = operator_new(0x10014);
    if (pvVar3 == (void *)0x0) {
      local_db4 = (undefined4 *)0x0;
    }
    else {
      local_db4 = (undefined4 *)FUN_00f51e5c();
    }
    local_d6c = local_db4;
    FUN_00f4e49c(local_a54,local_c58,0x41d224);
    do {
      local_d68 = FUN_00f51f8c(30000);
      if (local_d68 == 0) goto LAB_00f4dbc7;
      FID_conflict__wprintf((char *)FUN_0041d230);
      if (*(int *)(local_d68 + 8) != 0x30) {
        sVar2 = _strlen((char *)(local_d68 + 0x10));
        uVar1 = FUN_00f4e3ac(local_d68,sVar2 + 0x14);
        FID_conflict__fwprintf
                  (local_c58,
                   L"\x19㶃\xe73cu\xe900쒸\r\xe4e9﹒\xebff濝쳌鯩쒏렀\xeafcnꏩਵ謀蒈\x01\xe900≬\x19粃Ф\xe900똑\x1aꆜ濰ąԫ\xed1fD\x8b\xe99d䆆\x1b䏇0"
                   ,uVar1);
      }
      if (*(int *)(local_d68 + 8) == 4) goto LAB_00f4dbc7;
    } while (*(int *)(local_d68 + 8) != 0x22);
    local_d61 = '\x01';
LAB_00f4dbc7:
    FUN_00f4e49c(local_a54,local_c58,0x41d23c);
    FUN_00f5025c(local_c58);
    _fclose(local_c58);
    if (local_d6c != (undefined4 *)0x0) {
      (**(code **)*local_d6c)(1);
    }
  }
  local_d60 = FUN_00f4d99c();
  if (local_d60 == 0) {
    if (local_d61 != '\0') {
      _memset(local_c54,0,0x200);
      pcVar4 = (char *)FUN_00f5214c(thunk_FUN_010661f0,local_d5c);
      _sprintf(local_c54,pcVar4);
      pcVar4 = (char *)FUN_00f5214c(&DAT_0041d2b0,local_c54);
      _sprintf(local_c54,pcVar4);
      uVar1 = FUN_00f5214c(0x41d2f8,0x10040);
      (*(code *)0x151efbe9)(0,local_c54,uVar1);
    }
    FUN_00f5047c();
  }
  else {
    (*(code *)0xc0d30055)(local_d60,0x1788,1,1);
    local_d98[0] = 0x2c;
    (*(code *)0x8b9c5300)(local_d60,local_d98);
    (*FUN_0041d1b9)(local_d60);
    if ((local_d90 == 6) || (local_d90 == 2)) {
      (*(code *)0x3c3d8300)(local_d60,1);
    }
    FUN_00f5047c();
  }
  return 0;
}

