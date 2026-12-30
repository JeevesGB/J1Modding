// FUN_0055bed0 at 0055bed0

void __thiscall FUN_0055bed0(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  
  if (param_2 != -1) {
    uVar1 = 0;
    if (*(uint *)(param_1 + 0x20) != 0) {
      piVar2 = (int *)(param_1 + 0x24);
      while (*piVar2 != param_2) {
        uVar1 = uVar1 + 1;
        piVar2 = piVar2 + 8;
        if (*(uint *)(param_1 + 0x20) <= uVar1) {
          return;
        }
      }
      param_1 = uVar1 * 0x20 + 0x24 + param_1;
      if (param_1 != 0) {
        *(undefined4 *)(param_1 + 0xc) = param_3;
      }
    }
  }
  return;
}

