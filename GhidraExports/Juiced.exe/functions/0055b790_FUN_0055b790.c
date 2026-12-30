// FUN_0055b790 at 0055b790

void __fastcall FUN_0055b790(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_EBX;
  int *piVar3;
  
  uVar2 = 0;
  if (*(uint *)(unaff_EBX + 0x20) != 0) {
    piVar3 = (int *)(unaff_EBX + 0x24);
    while (*piVar3 != param_1) {
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 8;
      if (*(uint *)(unaff_EBX + 0x20) <= uVar2) {
        return;
      }
    }
    iVar1 = uVar2 * 0x20 + 0x24 + unaff_EBX;
    if (iVar1 != 0) {
      *(int *)(iVar1 + 8) = param_2;
      if (*(code **)(unaff_EBX + 0xc) != (code *)0x0) {
        (**(code **)(unaff_EBX + 0xc))(3 - (uint)(param_2 != 0),*(undefined4 *)(unaff_EBX + 0x10));
      }
    }
  }
  return;
}

