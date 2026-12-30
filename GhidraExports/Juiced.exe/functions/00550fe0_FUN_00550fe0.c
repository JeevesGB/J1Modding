// FUN_00550fe0 at 00550fe0

undefined4 * __fastcall
FUN_00550fe0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,float param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  while( true ) {
    for (; param_4 < (float)param_1[1]; param_1 = param_1 + 2) {
    }
    do {
      puVar3 = param_2;
      param_2 = puVar3 + -2;
    } while ((float)puVar3[-1] < param_4);
    if (param_2 <= param_1) break;
    uVar1 = *param_1;
    uVar2 = param_1[1];
    *param_1 = *param_2;
    param_1[1] = puVar3[-1];
    *param_2 = uVar1;
    puVar3[-1] = uVar2;
    param_1 = param_1 + 2;
  }
  return param_1;
}

