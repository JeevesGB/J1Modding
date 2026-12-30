// FUN_0056a3d0 at 0056a3d0

uint FUN_0056a3d0(uint param_1)

{
  char cVar1;
  char *in_EAX;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  cVar1 = *in_EAX;
  while (cVar1 != '\0') {
    iVar2 = _tolower((int)cVar1);
    uVar3 = iVar2 + uVar3 * -0x63306ce7;
    in_EAX = in_EAX + 1;
    cVar1 = *in_EAX;
  }
  return uVar3 % param_1;
}

