// FUN_0041ac90 at 0041ac90

void __fastcall FUN_0041ac90(int param_1)

{
  int iVar1;
  undefined4 unaff_EBP;
  undefined1 local_24 [4];
  undefined1 local_20 [8];
  float afStack_18 [2];
  undefined1 local_10 [16];
  
  if (*(int *)(param_1 + 0xb0) != 0) {
    FUN_0050fc10("gen_shadow01",local_24);
    (**(code **)(**(int **)(param_1 + 8) + 4))(local_10,local_20);
    afStack_18[0] = afStack_18[0] * 1.4;
    if (*(int *)(param_1 + 8) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = *(int *)(param_1 + 8) + 4;
    }
    FUN_00530b60(iVar1,afStack_18,&stack0xffffffd8,unaff_EBP,0,param_1 + 0xb4);
    thunk_FUN_00419ca3();
  }
  FUN_0041ab90();
  return;
}

