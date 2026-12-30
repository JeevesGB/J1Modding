// FUN_00c50f30 at 00c50f30

int FUN_00c50f30(char param_1)

{
  int iVar1;
  
  iVar1 = _isupper((int)param_1);
  if (iVar1 == 0) {
    iVar1 = _islower((int)param_1);
    if (iVar1 == 0) {
      iVar1 = _isdigit((int)param_1);
      if (iVar1 == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (int)param_1;
      }
    }
    else {
      iVar1 = _toupper((int)param_1);
    }
  }
  else {
    iVar1 = (int)param_1;
  }
  return iVar1;
}

