// FUN_007baac0 at 007baac0

void FUN_007baac0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_8;
  
  iVar1 = (*DAT_0104d6be)(s_____pipe_SecuROM_Profiler_00f1c0c8,100);
  if ((iVar1 == 0) && (DAT_00f1c0c0 != 0)) {
    uVar2 = FUN_00c34570();
    _sprintf(&DAT_00f18e20,s_profiler__failed_to_wait_for_pip_00f1c0e4,uVar2);
    (*DAT_0104d5ba)(&DAT_00f18e20);
    DAT_00f1c0c4 = 0xffffffff;
  }
  DAT_00f1c0c4 = FUN_00c33eb0(s_____pipe_SecuROM_Profiler_00f1c110,0x40000000,0,0,3,0,0);
  if (DAT_00f1c0c4 == -1) {
    iVar1 = FUN_00c34570();
    if ((iVar1 != 0xe7) && (DAT_00f1c0c0 != 0)) {
      _sprintf(&DAT_00f18e20,s_profiler__failed_to_open_pipe__e_00f1c12c,iVar1);
      (*DAT_0104d5ba)(&DAT_00f18e20);
    }
  }
  else {
    local_8 = 2;
    iVar1 = (*DAT_0104d6c2)(DAT_00f1c0c4,&local_8,0,0);
    if (iVar1 == 0) {
      if (DAT_00f1c0c0 != 0) {
        uVar2 = FUN_00c34570();
        _sprintf(&DAT_00f18e20,s_profiler__failed_to_set_pipe_mod_00f1c154,uVar2);
        (*DAT_0104d5ba)(&DAT_00f18e20);
        FUN_00c33f90(DAT_00f1c0c4);
      }
      DAT_00f1c0c4 = -1;
    }
    else {
      DAT_00e86318 = 1;
    }
  }
  return;
}

