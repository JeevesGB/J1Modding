// FUN_006a5020 at 006a5020

void FUN_006a5020(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x30);
  iVar1 = param_1[0x31];
  param_1[0x5c] = (int)puVar3;
  *puVar3 = FUN_006a4250;
  switch(iVar1) {
  case 0:
  case 3:
  case 5:
    puVar3[1] = FUN_006a4560;
    puVar3[2] = FUN_006ae180;
    break;
  case 1:
  case 4:
  case 6:
    puVar3[1] = FUN_006a4560;
    puVar3[2] = FUN_006adf30;
    break;
  case 2:
    puVar3[1] = FUN_006a4a30;
    puVar3[7] = FUN_006acee0;
    break;
  default:
    puVar2 = (undefined4 *)*param_1;
    puVar2[5] = 0x30;
    (*(code *)*puVar2)(param_1);
  }
  puVar3[3] = 0;
  puVar3[8] = 0;
  puVar3[4] = 0;
  puVar3[9] = 0;
  puVar3[5] = 0;
  puVar3[10] = 0;
  puVar3[6] = 0;
  puVar3[0xb] = 0;
  return;
}

