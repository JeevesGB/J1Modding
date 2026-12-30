// FUN_0059c090 at 0059c090

void __fastcall FUN_0059c090(undefined1 *param_1)

{
  short sVar1;
  short *in_EAX;
  
  sVar1 = *in_EAX;
  while (sVar1 != 0) {
    *param_1 = (char)*in_EAX;
    in_EAX = in_EAX + 1;
    param_1 = param_1 + 1;
    sVar1 = *in_EAX;
  }
  *param_1 = 0;
  return;
}

