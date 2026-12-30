// FUN_004d0ce0 at 004d0ce0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_004d0ce0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  undefined1 local_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  iVar1 = *(int *)(param_1 + 0x44);
  iVar2 = *(int *)(*(int *)(SUB_0075dc74 + 0x80) + 0x3c);
  if (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110)) {
    **(undefined2 **)(iVar1 + 0x10c) = 0;
    *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
  }
  iVar1 = *(int *)(param_1 + 0x48);
  if ((iVar1 != 0) && (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110))) {
    **(undefined2 **)(iVar1 + 0x10c) = 0;
    *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
  }
  if ((-1 < *(int *)(param_1 + 0x10)) && (*(int *)(param_1 + 0x10) < 0x14)) {
    iVar1 = *(int *)(DAT_00727c20 + 8 + (int)ROUND(*(float *)(param_1 + 0x18)) * 4);
    FUN_004a3a30(*(undefined4 *)(iVar1 + 0x70),local_24);
    iVar3 = *(int *)(param_1 + 0xd8 + (int)ROUND(*(float *)(param_1 + 0x18)) * 4);
    FUN_0049a580();
    iVar3 = *(int *)(iVar3 + 0x108);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
      *(undefined4 *)(iVar3 + 0x18) = 1;
      *(undefined4 *)(iVar3 + 0x1c) = 0;
      *(undefined4 *)(iVar3 + 0x20) = 0;
      *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
    }
    fVar4 = (float)*(int *)(iVar1 + 0x70) * 0.00066666666;
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
    iVar1 = *(int *)(param_1 + 0xb4 + (int)ROUND(*(float *)(param_1 + 0x18)) * 4);
    *(float *)(iVar1 + 0xf0) = fVar4;
    *(float *)(iVar1 + 0xec) = fVar4;
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == *(int *)(iVar2 + 800)) {
    if (*(int *)(SUB_0075dc74 + 0x4c) != 0) {
      FUN_0040b5d0();
    }
    *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x98) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x9c) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xa0) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xac) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0xb0) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 100) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x68) + 0x58) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x3c) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x26c) + 0x58) = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x58) = 1;
    *(undefined4 *)(param_1 + 0x27c) = 1;
    return;
  }
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f400000;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + iVar1 * 4);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(iVar2 + 200 + iVar1 * 4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(iVar2 + 400 + iVar1 * 4);
  iVar3 = DAT_00727c20;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 600 + iVar1 * 4);
  iVar1 = *(int *)(iVar3 + 8 + (int)ROUND(*(float *)(param_1 + 0x18)) * 4);
  *(float *)(param_1 + 0x1c) = (float)*(int *)(iVar1 + 0x70);
  fVar4 = (float)*(int *)(iVar1 + 0x70) + *(float *)(param_1 + 0x14);
  if (fVar4 < 0.0) {
    fVar4 = 0.0;
  }
  *(int *)(iVar1 + 0x70) = (int)ROUND(fVar4);
  if ((*(int *)(param_1 + 0x10) < 0x14) || (0x1b < *(int *)(param_1 + 0x10))) {
    *(undefined4 *)(param_1 + 0x28) = 0x3f000000;
  }
  else {
    *(undefined4 *)(param_1 + 0x28) = 0x3fc00000;
  }
  FUN_004d0ff0();
  return;
}

