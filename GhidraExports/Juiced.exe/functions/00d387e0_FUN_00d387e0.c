// FUN_00d387e0 at 00d387e0

bool __thiscall FUN_00d387e0(undefined4 param_1,byte param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00932ff0(param_1);
  return (uVar1 & 1 << (param_2 & 0x1f)) != 0;
}

