// FUN_00564420 at 00564420

void FUN_00564420(int param_1)

{
  undefined4 *puVar1;
  undefined4 *unaff_EBX;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 != *(undefined4 **)(param_1 + 0xc)) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *unaff_EBX;
      puVar1[1] = unaff_EBX[1];
      puVar1[2] = unaff_EBX[2];
      puVar1[3] = unaff_EBX[3];
      puVar1[4] = unaff_EBX[4];
      puVar1[5] = unaff_EBX[5];
      puVar1[6] = unaff_EBX[6];
      FUN_005646c0();
      puVar1[0xb] = unaff_EBX[0xb];
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 0x30;
    return;
  }
  FUN_00564490(param_1,puVar1,1,1);
  return;
}

