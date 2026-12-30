// thunk_FUN_010606e0 at 0041d4a0

undefined8 __fastcall thunk_FUN_010606e0(undefined4 *param_1,undefined4 *param_2)

{
  int in_EAX;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_8;
  
  iStack_8 = in_EAX - (int)param_2 >> 0x1f;
  iVar3 = (in_EAX - (int)param_2) / 0x38 + iStack_8;
  iStack_8 = iVar3 - iStack_8;
  if (3 < iStack_8) {
    return CONCAT44(iStack_8 - 4U >> 2,FUN_007af270);
  }
  if (0 < iStack_8) {
    puVar2 = param_1 + 0xc;
    puVar1 = param_2 + 0xc;
    do {
      *param_1 = *param_2;
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      puVar2[-8] = puVar1[-8];
      puVar2[-7] = puVar1[-7];
      puVar2[-6] = puVar1[-6];
      puVar2[-5] = puVar1[-5];
      puVar2[-4] = puVar1[-4];
      puVar2[-3] = puVar1[-3];
      puVar2[-2] = puVar1[-2];
      puVar2[-1] = puVar1[-1];
      *puVar2 = *puVar1;
      iVar3 = puVar1[1];
      puVar2[1] = iVar3;
      param_2 = param_2 + 0xe;
      puVar1 = puVar1 + 0xe;
      param_1 = param_1 + 0xe;
      puVar2 = puVar2 + 0xe;
      iStack_8 = iStack_8 + -1;
    } while (iStack_8 != 0);
  }
  return CONCAT44(iVar3,param_1);
}

