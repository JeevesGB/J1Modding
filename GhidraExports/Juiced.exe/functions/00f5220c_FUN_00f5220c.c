// FUN_00f5220c at 00f5220c

void __thiscall FUN_00f5220c(int param_1,undefined4 param_2,int param_3)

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
  uVar2 = FUN_00f5214c(0x41de34);
  uVar2 = (*(code *)0x1a30b900)(0,0,5000,uVar2);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar2 = FUN_00f5214c(0x41de44);
  uVar2 = (*(code *)0x1a30b900)(0,0,5000,uVar2);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  for (local_10c = 0; local_10c < 4; local_10c = local_10c + 1) {
    _Format = (char *)FUN_00f5214c(0x41de5c,param_2,local_10c);
    _sprintf(local_104,_Format);
    uVar2 = (*(code *)0x97c51e9)(0,0,local_104);
    *(undefined4 *)(param_1 + 8 + local_10c * 4) = uVar2;
  }
  uVar2 = (*(code *)0x9d008b00)(0xffffffff,0,0x8000004,0,param_3,param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  local_108 = (*(code *)0x6274e99d)();
  uVar2 = (*(code *)0x5a65eb05)(*(undefined4 *)(param_1 + 4),0xf001f,0,0,0);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  if (local_108 != 0xb7) {
    FUN_00f521cc(8);
    local_114 = 0;
    local_110 = 0;
    FUN_00f5247c(0,&local_114,8);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar3 = FUN_00f521ec();
  *(int *)(param_1 + 0x20) = (iVar1 + -4) - iVar3;
  return;
}

