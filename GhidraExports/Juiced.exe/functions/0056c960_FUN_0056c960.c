// FUN_0056c960 at 0056c960

void __fastcall FUN_0056c960(int param_1)

{
  u_short uVar1;
  DWORD DVar2;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  undefined4 uVar3;
  
  if (*(char *)(param_1 + 7) == '\x01') {
    if ((((*(byte *)(param_1 + 0xc) < 3) &&
         (unaff_ESI[*(byte *)(param_1 + 0xc) + 5] = 1, unaff_ESI[4] == 0)) && (unaff_ESI[6] != 0))
       && ((unaff_ESI[7] != 0 && ((unaff_ESI[1] == -1 || (unaff_ESI[5] != 0)))))) {
      unaff_ESI[4] = 1;
      DVar2 = GetTickCount();
      unaff_ESI[10] = DVar2 + 60000;
      (*(code *)unaff_ESI[0xd])(unaff_ESI[4],unaff_ESI[0xf]);
    }
  }
  else if (*(char *)(param_1 + 7) == '\x02') {
    *(undefined1 *)(param_1 + 7) = 3;
    uVar3 = 0x15;
    uVar1 = ntohs(*(u_short *)(unaff_EDI + 2));
    FUN_0056c130(*unaff_ESI,*(undefined4 *)(unaff_EDI + 4),uVar1,param_1,uVar3);
    return;
  }
  return;
}

