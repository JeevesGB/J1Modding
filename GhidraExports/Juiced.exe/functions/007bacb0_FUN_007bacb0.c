// FUN_007bacb0 at 007bacb0

void * FUN_007bacb0(undefined4 param_1,size_t *param_2)

{
  FILE *_File;
  void *_Memory;
  size_t _Size;
  int iVar1;
  
  if (param_2 != (size_t *)0x0) {
    *param_2 = 0;
  }
  _File = (FILE *)FUN_00c57508(param_1,&DAT_0102ca9c);
  if (_File == (FILE *)0x0) {
    _Memory = (void *)0x0;
  }
  else {
    _fseek(_File,0,2);
    _Size = _ftell(_File);
    if (param_2 != (size_t *)0x0) {
      *param_2 = _Size;
    }
    _fseek(_File,0,0);
    _Memory = _malloc(_Size);
    if (_Memory == (void *)0x0) {
      _Memory = (void *)0x0;
    }
    else {
      iVar1 = FUN_00c5720e(_Memory,_Size,1,_File);
      if (iVar1 == 1) {
        _fclose(_File);
      }
      else {
        _free(_Memory);
        _Memory = (void *)0x0;
      }
    }
  }
  return _Memory;
}

