// FUN_0048bb18 at 0048bb18

void FUN_0048bb18(void)

{
  int unaff_ESI;
  bool in_ZF;
  undefined4 uStack_8;
  int iStack_4;
  
  if (!in_ZF) {
    iStack_4 = *(int *)(unaff_ESI + 0x8c) + 0x2c;
    uStack_8 = 0;
    (**(code **)**(undefined4 **)(unaff_ESI + 0xf0))();
    uStack_8 = 1;
    (**(code **)**(undefined4 **)(unaff_ESI + 0xf0))(4,&uStack_8);
  }
  return;
}

