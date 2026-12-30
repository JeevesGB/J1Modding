// FUN_005082f0 at 005082f0

undefined4 * __fastcall FUN_005082f0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = (in_EAX - (int)param_1) / 0xc;
  puVar3 = param_2;
  if (0 < iVar2) {
    do {
      *param_2 = *param_1;
      param_2[1] = param_1[1];
      puVar1 = param_1 + 2;
      param_1 = param_1 + 3;
      puVar3 = param_2 + 3;
      iVar2 = iVar2 + -1;
      param_2[2] = *puVar1;
      param_2 = puVar3;
    } while (iVar2 != 0);
  }
  return puVar3;
}

