// FUN_0048bca0 at 0048bca0

void FUN_0048bca0(void)

{
  int unaff_ESI;
  undefined1 *puStack_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  
  puStack_c = &local_8;
  if (*(int *)(unaff_ESI + 0xf4) != 0) {
    local_5 = 0;
    local_6 = 0;
    local_7 = 0;
    local_8 = 0;
    (**(code **)**(undefined4 **)(unaff_ESI + 0xf4))(5);
    puStack_c = *(undefined1 **)(*(int *)(unaff_ESI + 0x8c) + 0x44);
    (**(code **)**(undefined4 **)(unaff_ESI + 0xf4))(2,&puStack_c);
  }
  return;
}

