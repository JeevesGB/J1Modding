// FUN_007bad80 at 007bad80

void FUN_007bad80(undefined4 param_1,char *param_2)

{
  FILE *local_410;
  char local_40c [1024];
  FILE *local_c;
  va_list local_8;
  
  local_8 = &stack0x0000000c;
  if (DAT_00e8634c == (FILE *)0x0) {
    local_410 = (FILE *)FUN_00c57508(s_logging_txt_00f1c290,&DAT_0102cab4);
  }
  else {
    local_410 = DAT_00e8634c;
  }
  local_c = local_410;
  if (local_410 != (FILE *)0x0) {
    _vsprintf(local_40c,param_2,local_8);
    _fprintf(local_c,s__s___s_0102cab8,param_1,local_40c);
  }
  if ((DAT_00e8634c == (FILE *)0x0) && (local_c != (FILE *)0x0)) {
    _fclose(local_c);
  }
  return;
}

