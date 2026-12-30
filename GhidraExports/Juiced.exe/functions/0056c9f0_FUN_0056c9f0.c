// FUN_0056c9f0 at 0056c9f0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_0056c9f0(undefined4 param_1,int param_2,short *param_3)

{
  char cVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  bool bVar5;
  
  iVar2 = 3;
  bVar5 = true;
  psVar3 = param_3;
  psVar4 = (short *)&DAT_0071a1b0;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *psVar3 == *psVar4;
    psVar3 = psVar3 + 1;
    psVar4 = psVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    cVar1 = *(char *)((int)param_3 + 7);
    if ((cVar1 == '\x05') || (cVar1 == '\a')) {
      if (0x13 < param_2) {
        ntohl(*(u_long *)(param_3 + 4));
        iVar2 = FUN_0056bff0();
        if (iVar2 != 0) {
          if (cVar1 == '\x05') {
            FUN_0056c860();
            return;
          }
          FUN_0056c8f0();
        }
      }
    }
    else if (0x14 < param_2) {
      ntohl(*(u_long *)(param_3 + 4));
      iVar2 = FUN_0056bff0();
      if (iVar2 != 0) {
        FUN_0056c960();
        return;
      }
    }
  }
  return;
}

