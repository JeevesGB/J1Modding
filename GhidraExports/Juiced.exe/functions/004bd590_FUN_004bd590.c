// FUN_004bd590 at 004bd590

void FUN_004bd590(void)

{
  int *in_EAX;
  int iVar1;
  
  FUN_004a62c0();
  FUN_004b76b0();
  iVar1 = *(int *)(DAT_00727c20 + 0x5c);
  (**(code **)(*in_EAX + 8))(iVar1 + 0x83c,0x750);
  (**(code **)(*in_EAX + 8))(iVar1 + 0xf8c,4);
  (**(code **)(*in_EAX + 8))(iVar1 + 8,4);
  (**(code **)(*in_EAX + 8))(iVar1 + 0xfa4,4);
  iVar1 = *(int *)(DAT_00727c20 + 0x70);
  (**(code **)(*in_EAX + 8))(iVar1 + 0x27ec,0x27c0);
  (**(code **)(*in_EAX + 8))(iVar1 + 0x4fac,4);
  (**(code **)(*in_EAX + 8))(iVar1 + 0x27e0,4);
  iVar1 = *(int *)(DAT_00727c20 + 0x78);
  (**(code **)(*in_EAX + 8))(iVar1 + 0x24,0x36);
  (**(code **)(*in_EAX + 8))(iVar1 + 0x60,4);
  iVar1 = *(int *)(DAT_00727c20 + 0x7c);
  (**(code **)(*in_EAX + 8))(iVar1 + 0x708,4);
  (**(code **)(*in_EAX + 8))(iVar1,0x708);
  iVar1 = 8;
  do {
    FUN_004a7720();
    iVar1 = iVar1 + 4;
  } while (iVar1 < 0x2c);
  iVar1 = 0;
  do {
    FUN_004a9df0();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 4);
  return;
}

