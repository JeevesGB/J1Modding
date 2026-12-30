// FUN_0062a29a at 0062a29a

undefined4 __fastcall FUN_0062a29a(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (param_1[3] & 1U) + (param_1[3] & 0xfffffffeU);
  param_1[5] = iVar2;
  uVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xd) * 2;
  uVar3 = 0;
  param_1[3] = uVar1;
  if ((uint)param_1[4] < uVar1) {
    iVar2 = FUN_004eea60(uVar1);
    if (iVar2 == 0) {
      uVar3 = 0x8007000e;
    }
    else {
      if (*param_1 != 0) {
        FUN_004eead0(*param_1);
        *param_1 = 0;
      }
      *param_1 = iVar2;
      param_1[4] = param_1[3];
    }
  }
  return uVar3;
}

