// FUN_005799e0 at 005799e0

undefined4 __fastcall FUN_005799e0(char *param_1,char *param_2,int *param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int in_EAX;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  
  pcVar4 = (char *)(in_EAX + *param_4);
  pcVar5 = pcVar4 + 1;
  if (*pcVar4 == '\\') {
    iVar7 = 0;
    cVar1 = *pcVar5;
    while (cVar1 != '\\') {
      pcVar5 = pcVar5 + 1;
      if (cVar1 == '\0') goto LAB_00579bb8;
      if (iVar7 == 0x1ff) {
        pcVar5 = (char *)*param_3;
        _strncpy(pcVar5,"Parse Error.",0x100);
        pcVar5[0xff] = '\0';
        FUN_00579720(pcVar5 + 0x4aa);
        pcVar5[0x434] = '\x01';
        pcVar5[0x435] = '\0';
        pcVar5[0x436] = '\0';
        pcVar5[0x437] = '\0';
        iVar7 = *param_3;
        iVar2 = *(int *)(iVar7 + 0x1c0);
        uVar3 = *(undefined4 *)(iVar7 + 0x1c4);
        *(undefined4 *)(iVar7 + 0x438) = 1;
        if (iVar2 == 0) {
          return 3;
        }
        puVar6 = _malloc(0x10);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 3;
          puVar6[3] = 1;
          puVar6[1] = *(undefined4 *)(iVar7 + 0x434);
          puVar6[2] = iVar7 + 0x4aa;
        }
        FUN_0057be00(iVar2,uVar3,puVar6,0,1);
        return 3;
      }
      *param_2 = cVar1;
      param_2 = param_2 + 1;
      iVar7 = iVar7 + 1;
      cVar1 = *pcVar5;
    }
    *param_2 = '\0';
    cVar1 = pcVar5[1];
    iVar7 = 0;
    pcVar5 = pcVar5 + 1;
    while( true ) {
      if ((cVar1 == '\\') || (cVar1 == '\0')) {
        *param_1 = '\0';
        *param_4 = (int)(pcVar5 + (*param_4 - (int)pcVar4));
        return 0;
      }
      if (iVar7 == 0x1ff) break;
      *param_1 = cVar1;
      cVar1 = pcVar5[1];
      param_1 = param_1 + 1;
      iVar7 = iVar7 + 1;
      pcVar5 = pcVar5 + 1;
    }
LAB_00579bb8:
    pcVar5 = (char *)*param_3;
    _strncpy(pcVar5,"Parse Error.",0x100);
    pcVar5[0xff] = '\0';
    FUN_00579720(pcVar5 + 0x4aa);
    pcVar5[0x434] = '\x01';
    pcVar5[0x435] = '\0';
    pcVar5[0x436] = '\0';
    pcVar5[0x437] = '\0';
    iVar7 = *param_3;
    iVar2 = *(int *)(iVar7 + 0x1c0);
    uVar3 = *(undefined4 *)(iVar7 + 0x1c4);
    *(undefined4 *)(iVar7 + 0x438) = 1;
    if (iVar2 != 0) {
      puVar6 = _malloc(0x10);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 3;
        puVar6[3] = 1;
        puVar6[1] = *(undefined4 *)(iVar7 + 0x434);
        puVar6[2] = iVar7 + 0x4aa;
      }
      FUN_0057be00(iVar2,uVar3,puVar6,0,1);
    }
  }
  else {
    pcVar5 = (char *)*param_3;
    _strncpy(pcVar5,"Parse Error.",0x100);
    pcVar5[0xff] = '\0';
    FUN_00579720(pcVar5 + 0x4aa);
    pcVar5[0x434] = '\x01';
    pcVar5[0x435] = '\0';
    pcVar5[0x436] = '\0';
    pcVar5[0x437] = '\0';
    iVar7 = *param_3;
    iVar2 = *(int *)(iVar7 + 0x1c0);
    uVar3 = *(undefined4 *)(iVar7 + 0x1c4);
    *(undefined4 *)(iVar7 + 0x438) = 1;
    if (iVar2 != 0) {
      puVar6 = _malloc(0x10);
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = 3;
        puVar6[3] = 1;
        puVar6[1] = *(undefined4 *)(iVar7 + 0x434);
        puVar6[2] = iVar7 + 0x4aa;
      }
      FUN_0057be00(iVar2,uVar3,puVar6,0,1);
      return 3;
    }
  }
  return 3;
}

