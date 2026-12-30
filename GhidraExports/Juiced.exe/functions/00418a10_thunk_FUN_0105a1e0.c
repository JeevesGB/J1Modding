// thunk_FUN_0105a1e0 at 00418a10

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall thunk_FUN_0105a1e0(undefined4 param_1,short *param_2)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char acStack_404 [1024];
  undefined4 uStack_4;
  
  sVar1 = *param_2;
  uStack_4 = DAT_0070374c;
  while (sVar1 != 0) {
    param_2 = param_2 + 1;
    sVar1 = *param_2;
  }
  thunk_FUN_01068b00();
  __strlwr(acStack_404);
  puVar5 = DAT_007666c4;
  if (DAT_007666c4 != DAT_007666c8) {
    do {
      iVar3 = FUN_005ca650(acStack_404,*puVar5);
      if (iVar3 != 0) {
        bVar2 = true;
        puVar6 = DAT_007666d4;
        if (DAT_007666d4 == DAT_007666d8) {
LAB_0105a2b6:
          uVar4 = FUN_007af270(&DAT_010562cc,&stack0xfffffbf4);
          return uVar4;
        }
        do {
          iVar3 = FUN_005ca650(acStack_404,*puVar6);
          if (iVar3 != 0) {
            bVar2 = false;
          }
          puVar6 = puVar6 + 1;
        } while (puVar6 != DAT_007666d8);
        if (bVar2) goto LAB_0105a2b6;
      }
      puVar5 = puVar5 + 1;
    } while (puVar5 != DAT_007666c8);
  }
  LOCK();
  UNLOCK();
  return 0;
}

