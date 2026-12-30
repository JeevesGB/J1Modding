// FUN_0059c0d0 at 0059c0d0

void __fastcall FUN_0059c0d0(char param_1,int param_2)

{
  char *in_EAX;
  
  do {
    *in_EAX = param_1;
    param_1 = in_EAX[param_2 + 1];
    in_EAX = in_EAX + 1;
  } while (param_1 != '\0');
  *in_EAX = '\0';
  return;
}

