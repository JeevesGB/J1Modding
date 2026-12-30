// FUN_00ccc490 at 00ccc490

void * FUN_00ccc490(size_t *param_1)

{
  size_t _Size;
  int iVar1;
  undefined1 local_8c [128];
  undefined4 local_c;
  void *local_8;
  
  *param_1 = 0;
  _memset(local_8c,0,0x80);
  _Size = _strlen(PTR_s_Software_SecuROM_01001ac8);
  _memcpy(local_8c,PTR_s_Software_SecuROM_01001ac8,_Size);
  FUN_00c55fc0(local_8c,&DAT_010401cc);
  FUN_00c55fc0(local_8c,PTR_DAT_01001acc);
  FUN_00c55fc0(local_8c,&DAT_010401d0);
  FUN_00c55fc0(local_8c,PTR_DAT_01001ad0);
  iVar1 = (*DAT_0104d8a6)(DAT_01001ac4,local_8c,0,0x20019,&local_c);
  if (iVar1 == 0) {
    iVar1 = (*DAT_0104d89e)(local_c,PTR_DAT_01001ad8,0,0,0,param_1);
    if (iVar1 == 0) {
      if (*param_1 == 0) {
        local_8 = (void *)0x0;
      }
      else {
        local_8 = _malloc(*param_1 + 5);
        if (local_8 != (void *)0x0) {
          _memset(local_8,0,*param_1);
          iVar1 = (*DAT_0104d89e)(local_c,PTR_DAT_01001ad8,0,0,local_8,param_1);
          if (iVar1 != 0) {
            local_8 = (void *)0x0;
          }
        }
      }
    }
    else {
      local_8 = (void *)0x0;
    }
    (*DAT_0104d8aa)(local_c);
  }
  else {
    local_8 = (void *)0x0;
  }
  return local_8;
}

