// FUN_006a1ca0 at 006a1ca0

void FUN_006a1ca0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  FILE *pFVar2;
  
  pFVar2 = _tmpfile();
  param_2[3] = pFVar2;
  if (pFVar2 == (FILE *)0x0) {
    iVar1 = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = 0x3f;
    _strncpy((char *)(iVar1 + 0x18),"",0x50);
    (**(code **)*param_1)(param_1);
  }
  *param_2 = FUN_006a1bc0;
  param_2[1] = FUN_006a1c20;
  param_2[2] = FUN_006a1c80;
  return;
}

