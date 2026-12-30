// FUN_00660dbd at 00660dbd

int __fastcall FUN_00660dbd(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 local_58 [64];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  local_18 = 0;
  iVar2 = 1;
  local_14 = 1;
  local_10 = 2;
  local_c = 3;
  if ((**(uint **)(param_1 + 0x100) & 0xfffff) == 3) {
    iVar2 = FUN_00679e63(*(uint **)(param_1 + 0x100),&DAT_006e1590,local_58,&local_8,&local_f8,
                         &local_18,3,1);
    if (iVar2 == 0) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x100) + 8);
      *puVar1 = local_f8;
      puVar1[1] = uStack_f4;
      puVar1[2] = uStack_f0;
      iVar2 = 0;
    }
  }
  return iVar2;
}

