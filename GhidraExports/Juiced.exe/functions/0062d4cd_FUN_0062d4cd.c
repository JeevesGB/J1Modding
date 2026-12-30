// FUN_0062d4cd at 0062d4cd

undefined4 __thiscall FUN_0062d4cd(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (((((int)param_2 < 1) && ((param_2 & 0xffff) != param_2)) && (*(int *)(~param_2 + 0x10) == 4))
     && (uVar1 = *(uint *)(~param_2 + 0x14), uVar1 < *(uint *)(param_1 + 0xd0))) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xd8) + uVar1 * 4);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

