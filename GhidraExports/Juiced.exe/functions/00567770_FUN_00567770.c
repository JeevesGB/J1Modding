// FUN_00567770 at 00567770

void __fastcall FUN_00567770(void *param_1)

{
  uint in_EAX;
  FILE *_File;
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  int local_8;
  uint local_4;
  
  local_c = 0x61;
  local_b = 0x62;
  local_a = 0;
  _File = (FILE *)FUN_005cb659(&DAT_00719bdc,&local_c);
  if (_File != (FILE *)0x0) {
    local_8 = 0;
    iVar1 = 0;
    if (0 < (int)in_EAX) {
      do {
        local_8 = (int)*(char *)(iVar1 + (int)param_1) + local_8 * -0x63306ce7;
        iVar1 = iVar1 + 1;
      } while (iVar1 < (int)in_EAX);
    }
    _fwrite(&local_8,4,1,_File);
    local_4 = in_EAX ^ 0x70f33a5f;
    _fwrite(&local_4,4,1,_File);
    PTR_DAT_00719bf8 = &DAT_00719bbc;
    FUN_00567820();
    _fwrite(param_1,1,in_EAX,_File);
    _fclose(_File);
  }
  return;
}

