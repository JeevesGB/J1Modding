// FUN_00b75450 at 00b75450

undefined4 FUN_00b75450(int param_1)

{
  undefined4 uVar1;
  size_t sVar2;
  char local_10c [260];
  FILE *local_8;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00c2fba0(&DAT_01033d00);
    FUN_00c55fb0(param_1,uVar1);
    local_8 = (FILE *)FUN_00c57508(param_1,&DAT_01033d18);
    if (local_8 == (FILE *)0x0) {
      (*DAT_0104d5e2)(0x100,local_10c);
      sVar2 = _strlen(local_10c);
      if (local_10c[sVar2 - 1] != '\\') {
        FUN_00c55fc0(local_10c,&DAT_01033d1c);
      }
      FUN_00c55fc0(local_10c,s_AnalysisLog_sr0_01033d20);
      FUN_00c55fb0(param_1,local_10c);
      local_8 = (FILE *)FUN_00c57508(param_1,&DAT_01033d30);
    }
    if (local_8 == (FILE *)0x0) {
      uVar1 = 0;
    }
    else {
      _fclose(local_8);
      uVar1 = 1;
    }
  }
  return uVar1;
}

