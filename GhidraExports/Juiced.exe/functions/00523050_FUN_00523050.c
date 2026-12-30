// FUN_00523050 at 00523050

void FUN_00523050(void)

{
  char cVar1;
  char *in_EAX;
  
  for (; (((cVar1 = *in_EAX, cVar1 != ' ' && (cVar1 != '\t')) && (cVar1 != '\r')) && (cVar1 != '\n')
         ); in_EAX = in_EAX + 1) {
  }
  for (; ((cVar1 = *in_EAX, cVar1 == ' ' || (cVar1 == '\t')) || ((cVar1 == '\r' || (cVar1 == '\n')))
         ); in_EAX = in_EAX + 1) {
  }
  return;
}

