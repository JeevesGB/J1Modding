// FUN_00b73b70 at 00b73b70

undefined4 FUN_00b73b70(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short local_c [2];
  void *local_8;
  
  if ((param_1 != (void *)0x0) && (iVar1 = FUN_00c630d0(), iVar1 == 1)) {
    uVar2 = FUN_00c630a0(&DAT_01033840,local_c);
    local_8 = (void *)FUN_00c63070(uVar2);
    if ((local_8 != (void *)0x0) && (local_c[0] == 0x84)) {
      _memcpy(param_1,local_8,0x84);
      FUN_00c30780(param_1);
      return 1;
    }
    FUN_00c63180();
  }
  return 0;
}

