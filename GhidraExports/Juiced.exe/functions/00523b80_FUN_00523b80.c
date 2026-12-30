// FUN_00523b80 at 00523b80

char FUN_00523b80(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_00523d60();
  iVar1 = _strncmp(*(char **)(in_EAX + 4),"!=",2);
  if (iVar1 != 0) {
    FUN_00523d60();
    iVar1 = _strncmp(*(char **)(in_EAX + 4),"<>",2);
    if (iVar1 != 0) {
      FUN_00523d60();
      iVar1 = _strncmp(*(char **)(in_EAX + 4),"<",1);
      if (iVar1 == 0) {
        FUN_00523c70();
        iVar1 = FUN_00523fa0(1);
        return (iVar1 != 0) + '\x02';
      }
      iVar1 = FUN_00523fa0(1);
      if (iVar1 != 0) {
        iVar1 = FUN_00523fa0(1);
        return (iVar1 != 0) + '\x04';
      }
      iVar1 = FUN_00523fa0(1);
      if (iVar1 == 0) {
        iVar1 = FUN_00523fa0(1);
        if (iVar1 == 0) {
          return '\0';
        }
      }
      return '\x06';
    }
  }
  FUN_00523c70();
  return '\x01';
}

