// FUN_0045a5a0 at 0045a5a0

void FUN_0045a5a0(void)

{
  int iVar1;
  int *unaff_EDI;
  int iStack_c;
  
  if (*unaff_EDI != 0) {
    iStack_c = 0x45a5ad;
    FUN_0048bbf0();
    iVar1 = *unaff_EDI;
    if (*(int *)(iVar1 + 0xf0) != 0) {
      iStack_c = *(int *)(iVar1 + 0x8c) + 0x2c;
      (**(code **)**(undefined4 **)(iVar1 + 0xf0))(0);
      iStack_c = 1;
      (**(code **)**(undefined4 **)(iVar1 + 0xf0))(4,&iStack_c);
    }
    if (unaff_EDI[0xb] != 0) {
      iStack_c = 0x45a5f3;
      FUN_0048bbf0();
    }
  }
  return;
}

