// FUN_00479930 at 00479930

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00479930(void)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined2 local_24 [16];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (DAT_0075e010 != 0) {
    puVar3 = (undefined4 *)FUN_004edd90();
    if ((puVar3 == (undefined4 *)0x0) || (puVar3[10] == 0)) {
      FUN_005aa070(&DAT_006ef510);
      FUN_005aa070(&DAT_006ef510);
      FUN_005aa070(&DAT_006ef510);
      FUN_005aa070(&DAT_006ef510);
      puVar6 = (undefined2 *)&DAT_006ef510;
    }
    else {
      FUN_0059c000(&DAT_006ee9c4,*puVar3);
      FUN_005aa070(local_24);
      if (puVar3[1] == 0) {
        local_24[0] = 0x2d;
      }
      else {
        FUN_0059c000(&DAT_006ee9c4,puVar3[1]);
      }
      FUN_005aa070(local_24);
      FUN_0059c000(&DAT_006ee9c4,puVar3[2]);
      FUN_005aa070(local_24);
      FUN_0059c000(&DAT_006ee9c4,puVar3[2] + puVar3[3]);
      FUN_005aa070(local_24);
      iVar5 = 0;
      iVar4 = puVar3[2] + puVar3[3];
      if (iVar4 != 0) {
        fVar1 = (float)(int)puVar3[4];
        if ((int)puVar3[4] < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)iVar4;
        if (iVar4 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        iVar5 = (int)ROUND((fVar1 / fVar2) * 100.0);
      }
      FUN_0059c000(&DAT_006ee9c4,iVar5);
      puVar6 = local_24;
    }
    FUN_005aa070(puVar6);
  }
  return;
}

