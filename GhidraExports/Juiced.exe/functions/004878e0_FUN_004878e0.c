// FUN_004878e0 at 004878e0

void __fastcall FUN_004878e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x44c) == 0)) {
    if (*(float *)(*(int *)(param_1 + 0x168) + 0x34c) == 0.0) {
      *(uint *)(iVar1 + 0xc0) = *(uint *)(iVar1 + 0xc0) | 4;
      if (*(int *)(param_1 + 0x40) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x40) + 0xa4) = 0;
      }
      if (*(int *)(param_1 + 0x44) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xa4) = 0;
      }
    }
    else {
      *(uint *)(iVar1 + 0xc0) = *(uint *)(iVar1 + 0xc0) & 0xfffffffb;
      if (*(int *)(param_1 + 0x40) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x40) + 0xa4) = 1;
      }
      if (*(int *)(param_1 + 0x44) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x44) + 0xa4) = 1;
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0x54);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x454) == 0)) {
    if (*(int *)(*(int *)(param_1 + 0x168) + 0x368) == 0) {
      *(uint *)(iVar1 + 0xc0) = *(uint *)(iVar1 + 0xc0) & 0xfffffffb;
      if (*(int *)(param_1 + 0x58) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa4) = 1;
      }
      if (*(int *)(param_1 + 0x5c) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0xa4) = 1;
        return;
      }
    }
    else {
      *(uint *)(iVar1 + 0xc0) = *(uint *)(iVar1 + 0xc0) | 4;
      if (*(int *)(param_1 + 0x58) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa4) = 0;
      }
      if (*(int *)(param_1 + 0x5c) != 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0xa4) = 0;
      }
    }
  }
  return;
}

