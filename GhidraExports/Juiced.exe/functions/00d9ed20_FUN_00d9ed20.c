// FUN_00d9ed20 at 00d9ed20

uint FUN_00d9ed20(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint in_stack_00000014;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  uint local_8;
  
  local_8 = 0;
  do {
    cVar1 = const_iterator__operator__(&stack0x00000008);
    if (cVar1 != '\0') {
      return local_8;
    }
    cVar1 = const_iterator__operator__(&stack0x00000010);
    if (cVar1 != '\0') {
      return local_8;
    }
    piVar2 = (int *)FUN_00d9fbe0();
    piVar3 = (int *)FUN_00d9fbe0();
    if (*piVar2 != *piVar3) {
      return local_8;
    }
    FUN_00b17650(local_c,0);
    FUN_00b17650(local_10,0);
    local_8 = local_8 + 1;
  } while ((in_stack_00000014 == 0) || (local_8 < in_stack_00000014));
  return local_8;
}

