// FUN_00fab807 at 00fab807

int FUN_00fab807(FILE *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if ((param_1->_flag & 0x40U) == 0) {
    if ((param_1->_flag & 0x83U) != 0) {
      iVar2 = __flush(param_1);
      FUN_00fac0cf(param_1);
      iVar1 = __close(param_1->_file);
      if (iVar1 < 0) {
        iVar2 = -1;
      }
      else if (param_1->_tmpfname != (char *)0x0) {
        _free(param_1->_tmpfname);
        param_1->_tmpfname = (char *)0x0;
      }
    }
  }
  else {
    iVar2 = -1;
  }
  param_1->_flag = 0;
  return iVar2;
}

