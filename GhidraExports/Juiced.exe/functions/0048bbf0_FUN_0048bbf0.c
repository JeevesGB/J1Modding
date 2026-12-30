// FUN_0048bbf0 at 0048bbf0

void FUN_0048bbf0(void)

{
  int unaff_ESI;
  float fStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  float fStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  if (*(int *)(unaff_ESI + 0xec) != 0) {
    iStack_8 = *(int *)(unaff_ESI + 0x8c) + 0x18;
    uStack_c = 0;
    iStack_10 = 0x48bc14;
    (**(code **)**(undefined4 **)(unaff_ESI + 0xec))();
    iStack_10 = *(int *)(unaff_ESI + 0x8c) + 0x1c;
    fStack_14 = 4.2039e-45;
    puStack_18 = (undefined1 *)0x48bc2a;
    (**(code **)**(undefined4 **)(unaff_ESI + 0xec))();
    uStack_1c = 5;
    fStack_14 = 30.0 - *(float *)(*(int *)(unaff_ESI + 0x8c) + 0x24) * 25.0;
    iStack_20 = 0x48bc53;
    puStack_18 = (undefined1 *)&fStack_14;
    (**(code **)**(undefined4 **)(unaff_ESI + 0xec))();
    iStack_20 = *(int *)(unaff_ESI + 0x8c) + 0x20;
    fStack_24 = 5.60519e-45;
    (**(code **)**(undefined4 **)(unaff_ESI + 0xec))();
    fStack_24 = *(float *)(*(int *)(unaff_ESI + 0x8c) + 0x28) * 6.0 + 0.01;
    (**(code **)**(undefined4 **)(unaff_ESI + 0xec))(6,&fStack_24);
  }
  return;
}

