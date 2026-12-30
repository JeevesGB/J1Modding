// FUN_00f824ac at 00f824ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f824ac(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int local_c;
  FILE *local_8;
  
  local_c = 5;
  while ((0 < local_c &&
         (local_8 = (FILE *)FUN_00f85802(param_1,0x100140bc), local_8 == (FILE *)0x0))) {
    local_c = local_c + -1;
    (*_DAT_10011104)(1000);
  }
  if (local_8 == (FILE *)0x0) {
    uVar1 = 0;
  }
  else {
    _fseek(local_8,0,0);
    uVar2 = FUN_00f85661(&DAT_10014898,1,0x40,local_8);
    if ((uVar2 < 0x40) || (_DAT_10014898 != 0x5a4d)) {
      uVar1 = 0;
    }
    else {
      _DAT_100148e0 = _DAT_100148d4;
      if (((int)_DAT_100148d4 < 1) || (0x1000 < (int)_DAT_100148d4)) {
        uVar1 = 0;
      }
      else {
        _DAT_100148d8 = _malloc(_DAT_100148d4);
        if (_DAT_100148d8 == (void *)0x0) {
          uVar1 = 0;
        }
        else {
          _memset(_DAT_100148d8,0,_DAT_100148e0);
          _fseek(local_8,0,0);
          iVar3 = FUN_00f85661(_DAT_100148d8,1,_DAT_100148e0,local_8);
          if (iVar3 < (int)_DAT_100148e0) {
            uVar1 = 0;
          }
          else {
            _fclose(local_8);
            uVar1 = FUN_00f825fc();
          }
        }
      }
    }
  }
  return uVar1;
}

