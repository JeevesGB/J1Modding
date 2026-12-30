// FUN_0047a170 at 0047a170

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_0047a170(int param_1,undefined4 param_2)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  undefined4 *puVar7;
  char *pcVar8;
  short asStack_24 [15];
  undefined2 uStack_6;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  FUN_005a5d80(param_2);
  if (DAT_00714d28 == -1) {
    FUN_005aa070(&DAT_006ed8e8);
  }
  else {
    psVar2 = (short *)(**(code **)(*DAT_0075e020 + 0x1c))(DAT_00714d28);
    sVar1 = *psVar2;
    psVar6 = asStack_24;
    iVar3 = 0xf;
    while ((sVar1 != 0 && (iVar3 != 0))) {
      psVar2 = psVar2 + 1;
      *psVar6 = sVar1;
      sVar1 = *psVar2;
      psVar6 = psVar6 + 1;
      iVar3 = iVar3 + -1;
    }
    *psVar6 = 0;
    uStack_6 = 0;
    FUN_005aa020(asStack_24);
  }
  iVar3 = FUN_005a9910(&DAT_006ee37c);
  if (iVar3 == 0) goto LAB_0047a30d;
  FUN_005aeb60();
  if (DAT_0075df5c != (int *)0x0) {
    iVar4 = (**(code **)(*DAT_0075df5c + 0x20))(DAT_00714d28);
    if (iVar4 == -1) {
      pcVar8 = "send";
      puVar7 = &DAT_00761600;
LAB_0047a26f:
      FUN_005aeea0(iVar3,puVar7,0,pcVar8,0,0xffffffff);
    }
    else {
      iVar5 = (**(code **)(*DAT_0075df5c + 0x34))();
      if ((iVar5 != 0) && (iVar5 = (**(code **)(*DAT_0075df5c + 0x40))(iVar4), iVar5 != 0)) {
        pcVar8 = "cancel";
        puVar7 = &DAT_007615f0;
        goto LAB_0047a26f;
      }
    }
    (**(code **)(*DAT_0075df5c + 0xc))(iVar4);
  }
  if (DAT_0075e024 != 0) {
    iVar4 = FUN_0055be40(DAT_00714d28);
    if (iVar4 == 0) {
      pcVar8 = "mute";
      puVar7 = &DAT_00761610;
    }
    else {
      pcVar8 = "unmute";
      puVar7 = &DAT_00761620;
    }
    FUN_005aeea0(iVar3,puVar7,0,pcVar8,0,0xffffffff);
  }
  if ((DAT_0075e020 != (int *)0x0) && (iVar4 = (**(code **)(*DAT_0075e020 + 0x58))(), iVar4 != 0)) {
    FUN_005aeea0(iVar3,&DAT_00761630,0,"positive",0,0xffffffff);
    FUN_005aeea0(iVar3,&DAT_00761640,0,"complaints",0,0xffffffff);
  }
  FUN_005af510(0);
LAB_0047a30d:
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return 1;
}

