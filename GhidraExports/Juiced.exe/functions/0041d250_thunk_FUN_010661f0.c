// thunk_FUN_010661f0 at 0041d250

/* WARNING: Instruction at (ram,0x0106624a) overlaps instruction at (ram,0x01066249)
    */

undefined4 * __fastcall thunk_FUN_010661f0(undefined4 *param_1,undefined4 *param_2)

{
  int in_EAX;
  undefined4 *extraout_ECX;
  int iVar1;
  undefined8 uVar2;
  uint uStack_18;
  uint uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  iStack_8 = (in_EAX - (int)param_1) / 0x14;
  if (3 < iStack_8) {
    uStack_c = 0x39b395bd;
    iStack_10 = 0x294498d8;
    uStack_14 = 0x2f6345ab;
    uStack_18 = 0x6d736e0c;
    uVar2 = FUN_007af270();
    iVar1 = (int)((ulonglong)uVar2 >> 0x20) +
            ((int)&uStack_18 + ((uint)uVar2 ^ 0x10564a0) ^ uStack_18 ^ uStack_14);
    iStack_8 = iStack_10 + iVar1 * -4;
    param_1 = extraout_ECX;
    do {
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      param_2[2] = param_1[2];
      param_2[3] = param_1[3];
      param_2[4] = param_1[4];
      param_2[5] = param_1[5];
      param_2[6] = param_1[6];
      param_2[7] = param_1[7];
      param_2[8] = param_1[8];
      param_2[9] = param_1[9];
      param_2[10] = param_1[10];
      param_2[0xb] = param_1[0xb];
      param_2[0xc] = param_1[0xc];
      param_2[0xd] = param_1[0xd];
      param_2[0xe] = param_1[0xe];
      param_2[0xf] = param_1[0xf];
      param_2[0x10] = param_1[0x10];
      param_2[0x11] = param_1[0x11];
      param_2[0x12] = param_1[0x12];
      param_2[0x13] = param_1[0x13];
      param_1 = param_1 + 0x14;
      param_2 = param_2 + 0x14;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (0 < iStack_8) {
    do {
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      param_2[2] = param_1[2];
      param_2[3] = param_1[3];
      param_2[4] = param_1[4];
      param_1 = param_1 + 5;
      param_2 = param_2 + 5;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  return param_2;
}

