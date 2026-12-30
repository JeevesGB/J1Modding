// FUN_004a6420 at 004a6420

int * __fastcall FUN_004a6420(undefined4 param_1,int *param_2)

{
  int *piVar1;
  
  if ((((char)param_2[4] != '\0') && ((int)*(char *)((int)param_2 + 0x17) == *param_2)) &&
     (param_2[6] == param_2[1])) {
    return param_2 + 4;
  }
  piVar1 = (int *)FUN_0040b06c();
  return piVar1;
}

