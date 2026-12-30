// FUN_00530280 at 00530280

/* WARNING: Removing unreachable block (ram,0x005302e7) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00530280(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float10 fVar3;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  thunk_FUN_0051b627();
  if (*(int *)(param_1 + 0x1c) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x1c) + -4);
  }
  (**(code **)*puVar2)(0);
  fVar3 = (float10)FUN_005a1ee0();
  fStack_14 = (float)((uint)(int)ROUND(fVar3 * (float10)_FUN_006fe8dc) % 0xea24) * 0.016666668;
  fStack_10 = fStack_14 * 1.1;
  piVar1 = *(int **)(*(int *)(param_1 + 0x24) + 4);
  fStack_c = fStack_14;
  fStack_8 = fStack_14;
  (**(code **)(*piVar1 + 0x48))(piVar1,0,&fStack_14,1);
  (**(code **)(**(int **)(param_1 + 0x10) + 0xe4))(*(int **)(param_1 + 0x10),0x1b,0);
  return;
}

