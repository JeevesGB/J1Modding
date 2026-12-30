// FUN_007ba420 at 007ba420

void FUN_007ba420(undefined4 param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  
  while( true ) {
    cVar1 = const_iterator__operator__(&param_2);
    if (cVar1 == '\0') break;
    *param_3 = *param_3 + 1;
    FUN_007ba110();
  }
  return;
}

