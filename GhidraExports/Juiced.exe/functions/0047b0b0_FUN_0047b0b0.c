// FUN_0047b0b0 at 0047b0b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0047b0b0(undefined4 param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  char acStack_24 [32];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_0075e010 != 0) {
    if (DAT_0075df5c != (int *)0x0) {
      uVar3 = (**(code **)(*DAT_0075df5c + 0x20))(*(undefined4 *)(param_2 + 0x14));
      uVar4 = (**(code **)(*DAT_0075df5c + 100))(uVar3);
      FUN_005aa020(uVar4);
      (**(code **)(*DAT_0075df5c + 0xc))(uVar3);
    }
    puVar5 = (undefined4 *)FUN_004edd90();
    if ((puVar5 == (undefined4 *)0x0) || (puVar5[10] == 0)) {
      FUN_005aa070(&DAT_006ef510);
      FUN_005aa070(&DAT_006ef510);
      FUN_005aa070(&DAT_006ef510);
      FUN_005aa070(&DAT_006ef510);
      pcVar6 = "-";
    }
    else {
      FUN_0059c000(&DAT_006ee9c4,*puVar5);
      FUN_005aa070(acStack_24);
      if (puVar5[1] == 0) {
        cVar8 = '-';
        pcVar6 = acStack_24;
        do {
          *pcVar6 = cVar8;
          cVar8 = pcVar6[(int)&DAT_006ef511 - (int)acStack_24];
          pcVar6 = pcVar6 + 1;
        } while (cVar8 != '\0');
        *pcVar6 = '\0';
      }
      else {
        FUN_0059c000(&DAT_006ee9c4,puVar5[1]);
      }
      FUN_005aa070(acStack_24);
      FUN_0059c000(&DAT_006ee9c4,puVar5[2]);
      FUN_005aa070(acStack_24);
      FUN_0059c000(&DAT_006ee9c4,puVar5[2] + puVar5[3]);
      FUN_005aa070(acStack_24);
      iVar9 = 0;
      iVar7 = puVar5[2] + puVar5[3];
      if (iVar7 != 0) {
        fVar1 = (float)(int)puVar5[4];
        if ((int)puVar5[4] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)iVar7;
        if (iVar7 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        iVar9 = (int)ROUND((fVar1 / fVar2) * 100.0);
      }
      FUN_0059c000(&DAT_006ee9c4,iVar9);
      pcVar6 = acStack_24;
    }
    FUN_005aa070(pcVar6);
  }
  return;
}

