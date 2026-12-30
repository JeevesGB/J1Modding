// FUN_0064a660 at 0064a660

undefined4 __fastcall FUN_0064a660(uint *param_1)

{
  if (((*param_1 & 0xfff00000) != 0x20700000) && ((*param_1 & 0xfff00000) != 0x73400000)) {
    return 0;
  }
  return 1;
}

