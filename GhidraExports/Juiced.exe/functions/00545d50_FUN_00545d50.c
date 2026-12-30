// FUN_00545d50 at 00545d50

void __fastcall FUN_00545d50(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_44 [16];
  undefined4 local_4;
  
  if (*(int *)(param_2 + 0x684) == 0x10000) {
    puVar1 = local_44;
    for (iVar2 = 0x11; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    local_44[4] = 0x3f800000;
    local_44[0] = 0x3f800000;
    local_44[5] = 0x3f800000;
    local_44[1] = 0x3f800000;
    local_44[6] = 0x3f800000;
    local_44[2] = 0x3f800000;
    local_44[7] = 0x3f800000;
    local_44[3] = 0x3f800000;
    local_44[9] = 0x3f800000;
    local_44[10] = 0x3f800000;
    local_44[8] = 0x3f800000;
    local_4 = 0x41880000;
    (**(code **)(**(int **)(param_2 + 2000) + 0xc4))(*(int **)(param_2 + 2000),local_44);
  }
  return;
}

