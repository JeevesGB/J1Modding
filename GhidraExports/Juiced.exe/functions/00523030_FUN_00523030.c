// FUN_00523030 at 00523030

void FUN_00523030(void)

{
  char cVar1;
  char *in_EAX;
  
  cVar1 = *in_EAX;
  while (((cVar1 != '\n' && (*in_EAX != '\r')) && (*in_EAX != '\0'))) {
    in_EAX = in_EAX + 1;
    cVar1 = *in_EAX;
  }
  *in_EAX = '\0';
  return;
}

