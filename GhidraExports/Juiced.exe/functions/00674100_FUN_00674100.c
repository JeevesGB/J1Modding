// FUN_00674100 at 00674100

void FUN_00674100(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = param_1[1];
  if (param_2 != 1) {
    puVar3 = (undefined4 *)*param_1;
    puVar3[5] = 0xe;
    puVar3[6] = param_2;
    (*(code *)*puVar3)(param_1);
  }
  puVar3 = (undefined4 *)FUN_00673db0(param_1,param_2,0x248);
  puVar3[1] = param_5;
  puVar3[3] = param_6;
  uVar2 = *(undefined4 *)(iVar1 + 0x44);
  *(undefined4 **)(iVar1 + 0x44) = puVar3;
  puVar3[2] = param_4;
  *puVar3 = 0;
  puVar3[8] = param_3;
  puVar3[10] = 0;
  puVar3[0xb] = uVar2;
  return;
}

