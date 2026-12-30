// FUN_00580ca0 at 00580ca0

void FUN_00580ca0(void)

{
  int iVar1;
  int in_EAX;
  
  if (*(int *)(in_EAX + 0xc) < 7) {
    FUN_00580ab0(0,1);
    iVar1 = *(int *)(in_EAX + 0xc);
    while (iVar1 < 7) {
      FUN_00580ab0(1,1);
      iVar1 = *(int *)(in_EAX + 0xc);
    }
  }
  return;
}

