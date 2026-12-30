// FUN_0056f070 at 0056f070

void FUN_0056f070(void)

{
  char *in_EAX;
  int unaff_EBX;
  uint uVar1;
  
  uVar1 = 0;
  do {
    _sprintf(in_EAX,"%02x",(uint)*(byte *)(uVar1 + unaff_EBX));
    uVar1 = uVar1 + 1;
    in_EAX = in_EAX + 2;
  } while (uVar1 < 0x10);
  return;
}

