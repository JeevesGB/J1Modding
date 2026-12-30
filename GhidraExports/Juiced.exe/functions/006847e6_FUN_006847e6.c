// FUN_006847e6 at 006847e6

undefined4 __thiscall FUN_006847e6(int param_1,int param_2,uint *param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  
  *param_4 = 1;
  uVar1 = *(uint *)(param_2 + 0xc);
  *param_3 = uVar1;
  if (uVar1 < *(uint *)(param_1 + 0x28)) {
    uVar2 = 0;
  }
  else {
    FUN_0064fe96(param_1,*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x3c),0x119a,
                 "maximum input register index exceeded");
    uVar2 = 0x80004005;
  }
  return uVar2;
}

