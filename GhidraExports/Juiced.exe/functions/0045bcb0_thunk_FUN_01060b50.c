// thunk_FUN_01060b50 at 0045bcb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01060b50(undefined4 param_1)

{
  int iVar1;
  int *unaff_ESI;
  
  if ((DAT_007a18dc & 1) == 0) {
    DAT_007a18dc = DAT_007a18dc | 1;
    _DAT_007a18cc = 0;
    _DAT_007a18d0 = 0;
    _DAT_007a18d4 = 0xc86a6000;
  }
  if ((DAT_007a18dc & 2) == 0) {
    DAT_007a18dc = DAT_007a18dc | 2;
    DAT_007a18bc = 0xbecccccd;
    DAT_007a18c0 = 0;
    DAT_007a18c4 = 0;
  }
  FUN_005b3f20(0);
  DAT_007a18bc = param_1;
  DAT_007a18c0 = *(undefined4 *)(*unaff_ESI + 0x164);
  FUN_005b4030(*unaff_ESI,&DAT_007a18cc);
  iVar1 = *unaff_ESI;
  *(undefined4 *)(iVar1 + 0x160) = DAT_007a18bc;
  *(undefined4 *)(iVar1 + 0x164) = DAT_007a18c0;
  *(undefined4 *)(iVar1 + 0x168) = DAT_007a18c4;
  *(undefined4 *)(iVar1 + 0x16c) = DAT_007a18c8;
  return;
}

