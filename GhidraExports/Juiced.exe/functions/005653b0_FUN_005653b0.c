// FUN_005653b0 at 005653b0

void __fastcall FUN_005653b0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_188;
  undefined4 local_184;
  undefined1 local_180;
  undefined4 local_140;
  undefined4 local_13c;
  undefined1 local_138;
  undefined4 local_f8;
  undefined2 local_f0;
  undefined4 local_ec;
  undefined4 local_d8;
  undefined4 local_8;
  
  local_ec = *(undefined4 *)
              (*(int *)(*(int *)(param_2 + 8) + 0x120) + 4 +
              *(int *)(*(int *)(*(int *)(param_2 + 8) + 0x130) + 4) * 0x48);
  local_188 = param_3;
  iVar1 = *(int *)(param_2 + 0x280);
  local_f0 = 0x4756;
  local_d8 = 0;
  local_184 = 0;
  local_180 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_f8 = 0;
  local_8 = 0;
  if (iVar1 != *(int *)(param_2 + 0x288)) {
    if (iVar1 != 0) {
      FUN_00565070();
    }
    *(int *)(param_2 + 0x280) = *(int *)(param_2 + 0x280) + 0x188;
    return;
  }
  FUN_00566430(param_2 + 0x27c,iVar1,&local_188,1,1);
  return;
}

