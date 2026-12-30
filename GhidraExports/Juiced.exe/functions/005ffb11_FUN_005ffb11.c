// FUN_005ffb11 at 005ffb11

undefined4 __thiscall FUN_005ffb11(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x94);
  if (uVar2 < param_2) {
    if (uVar2 == 0) {
      uVar2 = 0x10;
    }
    else {
      uVar2 = uVar2 * 2;
    }
    for (; uVar2 < param_2; uVar2 = uVar2 * 2) {
    }
    iVar1 = FUN_004eea60(uVar2 << 2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_004eead0(*(int *)(param_1 + 0x90));
    *(int *)(param_1 + 0x90) = iVar1;
    *(uint *)(param_1 + 0x94) = uVar2;
  }
  return *(undefined4 *)(param_1 + 0x90);
}

