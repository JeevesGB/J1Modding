// FUN_00402b77 at 00402b77

void __fastcall FUN_00402b77(int param_1)

{
  int unaff_EBX;
  undefined4 *puVar1;
  undefined4 *unaff_EDI;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000018;
  undefined4 uStack0000001c;
  undefined4 uStack00000020;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  
  uStack00000008 = 0x3f800000;
  uStack0000000c = 0;
  uStack00000010 = 0;
  uStack00000018 = 0;
  uStack0000001c = 0x3f800000;
  uStack00000020 = 0;
  uStack00000028 = 0;
  uStack0000002c = 0;
  uStack00000030 = 0x3f800000;
  puVar1 = &stack0x00000008;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *puVar1;
    puVar1 = puVar1 + 1;
    unaff_EDI = unaff_EDI + 1;
  }
  FUN_00534170();
  FUN_00534390(*(undefined4 *)(unaff_EBX + 0x38));
  FUN_00534440(*(undefined4 *)(unaff_EBX + 0x34));
  FUN_005344f0(*(undefined4 *)(unaff_EBX + 0x3c));
  return;
}

