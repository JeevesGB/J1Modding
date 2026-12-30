// FUN_00b7f060 at 00b7f060

undefined4 __thiscall FUN_00b7f060(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = (*DAT_0104d646)(s_SETUPAPI_DLL_0103466c,param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = (*DAT_0104d64a)(iVar1,s_SetupDiGetClassDevsA_0103467c);
    *param_2 = iVar3;
    iVar3 = (*DAT_0104d64a)(iVar1,s_SetupDiDestroyDeviceInfoList_01034694);
    param_2[1] = iVar3;
    iVar3 = (*DAT_0104d64a)(iVar1,s_SetupDiEnumDeviceInfo_010346b4);
    param_2[2] = iVar3;
    iVar3 = (*DAT_0104d64a)(iVar1,s_SetupDiGetDeviceRegistryProperty_010346cc);
    param_2[3] = iVar3;
    iVar1 = (*DAT_0104d64a)(iVar1,s_SetupDiRemoveDevice_010346f0);
    param_2[4] = iVar1;
    if ((((*param_2 == 0) || (param_2[1] == 0)) || (param_2[2] == 0)) ||
       ((param_2[3] == 0 || (param_2[4] == 0)))) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}

