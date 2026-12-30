// FUN_007ba840 at 007ba840

uint FUN_007ba840(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined8 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int local_24;
  undefined1 local_8 [4];
  
  uVar1 = rdtsc();
  uVar2 = (*DAT_0104d5fa)();
  uVar3 = uVar2 / 0xffff;
  if (DAT_00e86318 != 1) {
    iVar4 = (*DAT_0104d602)(0,0,s_pipe_init_mutex_00f1c180);
    if (iVar4 == 0) {
      (*DAT_0104d5ba)(s_profiler__error_create_Mutex_00f1c190);
    }
    local_24 = (*DAT_0104d5c2)(iVar4,0xffffffff);
    while (local_24 != 0) {
      local_24 = (*DAT_0104d5c2)(iVar4,0xffffffff);
    }
    if (DAT_00e86318 != 1) {
      FUN_007baac0();
    }
    uVar3 = (*DAT_0104d6c6)(iVar4);
  }
  if (DAT_00f1c0c4 == -1) {
    if (DAT_00f1c0c0 != 0) {
      uVar3 = (*DAT_0104d5ba)(s_profiler__failed_to_retrieve_pip_00f1c1b0);
    }
  }
  else {
    if ((DAT_00e8631c == 0) &&
       (DAT_00e8631c = (*DAT_0104d602)(0,0,s_pipe_entries_mutex_00f1c1dc), DAT_00e8631c == 0)) {
      (*DAT_0104d5ba)(s_profiler__error_create_Mutex_00f1c1f0);
    }
    iVar4 = (*DAT_0104d5c2)(DAT_00e8631c,0xffffffff);
    if (iVar4 == 0) {
      _memset(&DAT_00e778b8 + DAT_00e86320 * 0x18,0,0x18);
      uVar5 = FUN_00c34210();
      *(undefined4 *)(&DAT_00e778b8 + DAT_00e86320 * 0x18) = uVar5;
      *(undefined4 *)(&DAT_00e778bc + DAT_00e86320 * 0x18) = param_2;
      *(undefined4 *)(&DAT_00e778c0 + DAT_00e86320 * 0x18) = param_3;
      *(undefined4 *)(&DAT_00e778c4 + DAT_00e86320 * 0x18) = param_1;
      uVar3 = *(uint *)(&DAT_00df78c0 + (uVar2 % 0xffff) * 8);
      iVar4 = *(int *)(&DAT_00df78c4 + (uVar2 % 0xffff) * 8);
      iVar6 = DAT_00e86320 * 0x18;
      *(uint *)(&DAT_00e778c8 + iVar6) =
           (uint)uVar1 - *(uint *)(&DAT_00df78c0 + (uVar2 % 0xffff) * 8);
      *(uint *)(&DAT_00e778cc + iVar6) =
           ((int)((ulonglong)uVar1 >> 0x20) - iVar4) - (uint)((uint)uVar1 < uVar3);
      if ((*(int *)(&DAT_00e778cc + DAT_00e86320 * 0x18) < 1) &&
         (*(int *)(&DAT_00e778cc + DAT_00e86320 * 0x18) < 0)) {
        iVar4 = DAT_00e86320 * 0x18;
        *(undefined4 *)(&DAT_00e778c8 + iVar4) = 0xffffffff;
        *(undefined4 *)(&DAT_00e778cc + iVar4) = 0xffffffff;
      }
      DAT_00e86320 = DAT_00e86320 + 1;
      if (DAT_00e86320 == 0x9c4) {
        iVar4 = (*DAT_0104d592)(DAT_00f1c0c4,&DAT_00e778b8,60000,local_8,0);
        DAT_00e86320 = 0;
        if (iVar4 == 0) {
          uVar5 = FUN_00c34570();
          _sprintf(&DAT_00f18e20,s_profiler__Writing_failed__err_____00f1c238,uVar5);
          (*DAT_0104d5ba)(&DAT_00f18e20);
          DAT_00e86318 = 0;
        }
      }
      else if (0x9c3 < DAT_00e86320) {
        (*DAT_0104d5ba)(s_entries_in_buf_overflow_________00f1c25c);
      }
      uVar3 = (*DAT_0104d6c6)(DAT_00e8631c);
    }
    else {
      uVar3 = (*DAT_0104d5ba)(s_profiler__wait_mutex_not_WAIT_OB_00f1c210);
    }
  }
  return uVar3;
}

