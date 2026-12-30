// FUN_00c4e6e0 at 00c4e6e0

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4
FUN_00c4e6e0(undefined4 *param_1,undefined4 param_2,void *param_3,size_t param_4,void *param_5,
            undefined4 *param_6)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 local_102c [16];
  size_t local_101c;
  undefined1 auStack_1014 [4076];
  size_t local_28;
  undefined1 *local_24;
  undefined1 *local_20;
  int local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  undefined4 local_c;
  int local_8;
  
  local_8 = 0xc4e6ed;
  do {
    local_1c = (*DAT_0104d57e)(s_____pipe_UserAccess7Req_0103b414,0xc0000000,0,0,3,0,0);
    if (local_1c != -1) {
      local_c = 2;
      local_10 = (*DAT_0104d6c2)(local_1c,&local_c,0,0);
      if (local_10 == 0) {
        (*DAT_0104d586)(local_1c);
        return 10;
      }
      local_28 = param_4 + 0x1c;
      puVar2 = _malloc(local_28);
      local_24 = puVar2;
      if (param_1 == (undefined4 *)0x0) {
        _memset(puVar2 + 4,0,4);
        *puVar2 = 0;
      }
      else {
        *puVar2 = 1;
        *(undefined4 *)(puVar2 + 4) = *param_1;
      }
      *(undefined4 *)(puVar2 + 8) = param_2;
      *(size_t *)(puVar2 + 0xc) = param_4;
      *(undefined4 *)(puVar2 + 0x10) = *param_6;
      _memcpy(puVar2 + 0x18,param_3,param_4);
      local_10 = (*DAT_0104d592)(local_1c,local_24,local_28,local_18,0);
      _free(local_24);
      if (local_10 == 0) {
        (*DAT_0104d586)(local_1c);
        return 10;
      }
      local_10 = (*DAT_0104d596)(local_1c,local_102c,0x1000,local_14,0);
      if (local_10 == 0) {
        local_8 = (*DAT_0104d576)();
        (*DAT_0104d586)(local_1c);
        return 10;
      }
      (*DAT_0104d586)(local_1c);
      local_20 = local_102c;
      _memcpy(param_5,auStack_1014,local_101c);
      *param_6 = *(undefined4 *)(local_20 + 0x10);
      return *(undefined4 *)(local_20 + 0x14);
    }
    local_8 = (*DAT_0104d576)();
    if (local_8 != 0xe7) {
      (*DAT_0104d586)(local_1c);
      return 10;
    }
    iVar1 = (*DAT_0104d6be)(s_____pipe_UserAccess7Req_0103b42c,1000);
  } while (iVar1 != 0);
  (*DAT_0104d586)(local_1c);
  return 10;
}

