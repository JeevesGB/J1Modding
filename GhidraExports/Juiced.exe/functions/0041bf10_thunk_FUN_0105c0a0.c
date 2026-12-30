// thunk_FUN_0105c0a0 at 0041bf10

void __fastcall thunk_FUN_0105c0a0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *in_EAX;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_10 = in_EAX[1];
  uStack_14 = *in_EAX;
  uStack_c = in_EAX[2];
  uStack_8 = in_EAX[3];
  puVar1 = (undefined4 *)param_1[1];
  uStack_4 = 0;
  if (puVar1 == (undefined4 *)param_1[3]) {
    thunk_FUN_01057650(puVar1,&uStack_14,1,1);
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uStack_14;
      puVar1[1] = uStack_10;
      puVar1[2] = uStack_c;
      puVar1[3] = uStack_8;
      puVar1[4] = 0;
    }
    param_1[1] = param_1[1] + 0x14;
  }
  if (3 < (uint)((param_1[1] - *param_1) / 0x14)) {
    FUN_0041be00();
  }
  return;
}

