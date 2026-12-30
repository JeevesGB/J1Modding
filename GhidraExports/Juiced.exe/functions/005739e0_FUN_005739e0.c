// FUN_005739e0 at 005739e0

int FUN_005739e0(int *param_1,char *param_2,char *param_3,char *param_4,char *param_5,char *param_6,
                char *param_7,char *param_8,int param_9,undefined4 param_10,undefined4 param_11,
                undefined4 param_12,undefined4 param_13)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  piVar2 = param_1;
  iVar6 = *param_1;
  if ((*(int *)(iVar6 + 500) != 4) || (iVar4 = FUN_00579030(param_1), iVar4 == 0)) {
    if (*(int *)(iVar6 + 500) != 0) {
      pcVar1 = (char *)*piVar2;
      _strncpy(pcVar1,"Invalid connection.",0x100);
      pcVar1[0xff] = '\0';
      FUN_00579720(pcVar1 + 0x4aa);
      return 2;
    }
    if (param_9 == 0) {
      *(undefined4 *)(iVar6 + 0x10c) = 0;
    }
    else {
      if (param_9 != 1) {
        FUN_00579ca0();
        return 2;
      }
      *(undefined4 *)(iVar6 + 0x10c) = 1;
    }
    _strncpy((char *)(iVar6 + 0x110),param_2,0x1f);
    *(undefined1 *)(iVar6 + 0x12e) = 0;
    _strncpy((char *)(iVar6 + 0x12f),param_3,0x33);
    *(undefined1 *)(iVar6 + 0x161) = 0;
    _strncpy((char *)(iVar6 + 0x162),param_4,0x33);
    *(undefined1 *)(iVar6 + 0x194) = 0;
    _strncpy((char *)(iVar6 + 0x195),param_5,0x1f);
    *(undefined1 *)(iVar6 + 0x1b3) = 0;
    FUN_00579720(iVar6 + 0x6aa);
    FUN_00579720(iVar6 + 0x6e8);
    FUN_00579720(iVar6 + 0x74e);
    FUN_00579720(iVar6 + 0x7b4);
    __strlwr((char *)(iVar6 + 0x162));
    FUN_00568b70();
    puVar5 = _malloc(0x308);
    pcVar1 = param_7;
    if (puVar5 == (undefined4 *)0x0) {
      FUN_00579ca0();
      return 1;
    }
    puVar7 = puVar5;
    for (iVar6 = 0xc2; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    puVar5[0xc1] = param_10;
    if ((*param_6 != '\0') && (*param_7 != '\0')) {
      _strncpy((char *)((int)puVar5 + 0xc2),param_6,0x100);
      *(undefined1 *)((int)puVar5 + 0x1c1) = 0;
      _strncpy((char *)((int)puVar5 + 0x1c2),pcVar1,0x100);
      *(undefined1 *)((int)puVar5 + 0x2c1) = 0;
    }
    if (param_8 != (char *)0x0) {
      _strncpy((char *)((int)puVar5 + 0x2c2),param_8,0x41);
      *(undefined1 *)((int)puVar5 + 0x302) = 0;
    }
    piVar2 = param_1;
    iVar4 = FUN_0057fb40(0,puVar5,&param_1,param_11,param_12,param_13);
    piVar3 = param_1;
    if (iVar4 == 0) {
      iVar6 = FUN_00573690(param_1);
      if (iVar6 != 0) {
        piVar3[7] = iVar6;
        FUN_0057f9c0(piVar2);
        FUN_00574b60(piVar2,0);
        return iVar6;
      }
      if ((piVar3[2] == 0) || (iVar4 = FUN_005795c0(piVar2,piVar3[6]), iVar4 == 0)) {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}

