// FUN_00573000 at 00573000

void FUN_00573000(undefined4 param_1)

{
  char *pcVar1;
  char cVar2;
  char *in_EAX;
  
  pcVar1 = in_EAX + 1;
  do {
    cVar2 = *in_EAX;
    in_EAX = in_EAX + 1;
  } while (cVar2 != '\0');
  FUN_00572f60(param_1,(int)in_EAX - (int)pcVar1);
  return;
}

