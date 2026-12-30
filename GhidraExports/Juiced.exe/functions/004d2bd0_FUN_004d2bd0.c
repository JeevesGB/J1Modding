// FUN_004d2bd0 at 004d2bd0

undefined4 __thiscall FUN_004d2bd0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined2 *local_10;
  undefined2 *puStack_c;
  
  FUN_005a5d80(param_2);
  uVar1 = FUN_005a9910(&DAT_006eec5c);
  FUN_004094b0();
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(*(int *)(SUB_0075dc74 + 0x80) + 0x5c);
  FUN_005aeb60();
  param_2 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 0xc) + 0xf8c)) {
    do {
      if (local_10 != puStack_c) {
        *local_10 = 0;
        puStack_c = local_10;
      }
      FUN_0040abc0();
      FUN_005aeea0(uVar1,&local_10,(float)param_2,0,0,0xffffffff);
      param_2 = param_2 + 1;
    } while (param_2 < *(int *)(*(int *)(param_1 + 0xc) + 0xf8c));
  }
  if (local_10 != (undefined2 *)0x0) {
    FUN_0059ade0();
  }
  return 1;
}

