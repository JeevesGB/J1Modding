// FUN_00c65c80 at 00c65c80

void __thiscall FUN_00c65c80(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *_Format;
  int iVar3;
  undefined4 local_114;
  undefined4 local_110;
  int local_10c;
  int local_108;
  char local_104 [256];
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(param_1 + 0x1c) = param_3;
  *(int *)(param_1 + 0x20) = param_3 + -4;
  uVar2 = FUN_00c2fba0(&DAT_0103e4a0);
  uVar2 = (*DAT_0104d6b6)(0,0,5000,uVar2);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar2 = FUN_00c2fba0(&DAT_0103e4b0);
  uVar2 = (*DAT_0104d6b6)(0,0,5000,uVar2);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  for (local_10c = 0; local_10c < 4; local_10c = local_10c + 1) {
    _Format = (char *)FUN_00c2fba0(&DAT_0103e4c8,param_2,local_10c);
    _sprintf(local_104,_Format);
    uVar2 = (*DAT_0104d602)(0,0,local_104);
    *(undefined4 *)(param_1 + 8 + local_10c * 4) = uVar2;
  }
  uVar2 = (*DAT_0104d66e)(0xffffffff,0,0x8000004,0,param_3,param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  local_108 = (*DAT_0104d576)();
  uVar2 = (*DAT_0104d672)(*(undefined4 *)(param_1 + 4),0xf001f,0,0,0);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  if (local_108 != 0xb7) {
    FUN_00c65c40(8);
    local_114 = 0;
    local_110 = 0;
    FUN_00c65ef0(0,&local_114,8);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar3 = FUN_00c65c60();
  *(int *)(param_1 + 0x20) = (iVar1 + -4) - iVar3;
  return;
}

