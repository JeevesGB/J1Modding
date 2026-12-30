// FUN_0054c7d0 at 0054c7d0

void __thiscall FUN_0054c7d0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float fStack_48;
  float fStack_44;
  undefined4 auStack_40 [16];
  
  param_1[0x94] = *param_2;
  param_1[0x95] = param_2[1];
  param_1[0x96] = param_2[2];
  param_1[0x97] = param_2[3];
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x4c))();
  puVar3 = auStack_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0054c370();
  if ((DAT_0079d5c8 & 2) == 0) {
    param_1[0x8f] = (int)ROUND(fStack_48 / fStack_44);
    return;
  }
  param_1[0x8f] = (int)ROUND(fStack_48 / fStack_44);
  return;
}

