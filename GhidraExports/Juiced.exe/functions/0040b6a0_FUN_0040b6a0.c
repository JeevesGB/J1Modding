// FUN_0040b6a0 at 0040b6a0

void __thiscall FUN_0040b6a0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int unaff_ESI;
  undefined4 local_8;
  undefined4 local_4;
  
  if (((byte)DAT_0071d710 & 0x10) == 0) {
    local_8 = 0xffffffff;
    local_4 = 0xffffffff;
    (**(code **)(**(int **)(param_1 + 8) + 0x74))(param_2);
    if (unaff_ESI != -1) {
      *(undefined4 **)(param_1 + 0x10) = &local_8;
      *(int *)(param_1 + 0x14) = unaff_ESI;
      *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x20) = 0;
      uVar1 = FUN_0040b300(&local_8,unaff_ESI,0x3f800000,48000,0,0xf,0xf);
      *(undefined4 *)(param_1 + 0x28) = uVar1;
    }
  }
  return;
}

