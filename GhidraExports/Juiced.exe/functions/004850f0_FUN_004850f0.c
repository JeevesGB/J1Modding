// FUN_004850f0 at 004850f0

void FUN_004850f0(void)

{
  float fVar1;
  int *piVar2;
  int unaff_EBX;
  undefined4 unaff_EBP;
  float local_28;
  undefined1 local_24 [4];
  float local_20 [2];
  float afStack_18 [2];
  float local_10 [4];
  
  FUN_0050fc10("gen_shadow",local_24);
  local_28 = 0.0;
  if (-1 < *(char *)(*(int *)(unaff_EBX + 0x4e4) + 0xd)) {
    FUN_0050fc10("gen_neon",&local_28);
  }
  fVar1 = local_28;
  if (*(int *)(unaff_EBX + 0x10) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)(unaff_EBX + 0x10) + -4);
  }
  (**(code **)(*piVar2 + 4))(local_10,local_20);
  afStack_18[0] = afStack_18[0] * 1.25;
  local_28 = local_28 * 1.25;
  local_10[0] = local_10[0] * 1.1;
  local_20[0] = local_20[0] * 1.1;
  FUN_00530b60(*(undefined4 *)(unaff_EBX + 0x10),afStack_18,&local_28,unaff_EBP,fVar1,
               unaff_EBX + 0x4c4);
  thunk_FUN_00419ca3();
  if (fVar1 != 0.0) {
    (**(code **)(**(int **)(unaff_EBX + 0x4c4) + 0xc))(*(int *)(unaff_EBX + 0x4e4) + 0x2c);
    thunk_FUN_00419ca3();
  }
  return;
}

