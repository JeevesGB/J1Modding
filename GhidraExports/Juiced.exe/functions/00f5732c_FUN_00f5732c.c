// FUN_00f5732c at 00f5732c

undefined4 __thiscall FUN_00f5732c(undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int local_1c;
  undefined4 local_10;
  
  bVar1 = false;
  _memset((void *)0x426f88,0,0x400);
  iVar2 = FUN_00f5959c(0x40adc0,param_1,0x426f88,0x400,0);
  if (iVar2 == 0) {
    local_10 = 0;
    if (*param_3 < 0x16) {
      local_10 = 4;
    }
    else {
      *param_3 = 0x16;
    }
    FUN_00f5e24c(param_2,0x426f8c,*param_3 << 3);
    for (local_1c = 0; local_1c < 0x16; local_1c = local_1c + 1) {
      if ((local_1c == 0) && (*(int *)(param_2 + 4) != 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar2 = param_2 + 4 + local_1c * 8;
        *(uint *)(param_2 + 4 + local_1c * 8) =
             (uint)*(byte *)(iVar2 + 1) * 0x1194 + (uint)*(byte *)(iVar2 + 2) * 0x4b + -0x96 +
             (uint)*(byte *)(iVar2 + 3);
      }
      else {
        uVar3 = FUN_00f59a2c(*(undefined4 *)(param_2 + 4 + local_1c * 8));
        *(undefined4 *)(param_2 + 4 + local_1c * 8) = uVar3;
      }
    }
  }
  else {
    local_10 = 1;
  }
  return local_10;
}

