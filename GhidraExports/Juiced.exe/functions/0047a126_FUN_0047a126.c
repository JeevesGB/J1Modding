// FUN_0047a126 at 0047a126

void __fastcall FUN_0047a126(int *param_1)

{
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  
  (**(code **)(*param_1 + 0x30))(DAT_00714d24);
  (**(code **)(*DAT_0075e020 + 0x2c))();
  DAT_00714d24 = unaff_EDI;
  (**(code **)(*DAT_0075e020 + 0x14))(DAT_00714d28);
  (**(code **)(*DAT_0075e020 + 0x10))();
  DAT_00714d28 = unaff_ESI;
  return;
}

