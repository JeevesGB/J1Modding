// thunk_FUN_01066da0 at 0045bd70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01066da0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *unaff_ESI;
  undefined4 uVar3;
  
  if (param_3 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break();
  }
  uVar3 = 0;
  if (param_3 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
    __break(0,0,param_3);
  }
  FUN_00429820(param_1,param_2);
  thunk_FUN_01057ce0();
  FUN_005b3f20(uVar3);
  if ((DAT_007a18b8 & 1) == 0) {
    uVar2 = DAT_007a18b8 | 1;
    FUN_007af270(&DAT_010564c4,0x240e);
    DAT_007a18b8 = uVar2;
    _DAT_007a18ac = 0;
    _DAT_007a18b0 = 0xc86a6000;
  }
  if ((DAT_007a18b8 & 2) == 0) {
    DAT_007a18b8 = DAT_007a18b8 | 2;
    DAT_007a1898 = 0xbecccccd;
    DAT_007a18a0 = 0;
  }
  DAT_007a189c = *(undefined4 *)(*unaff_ESI + 0x164);
  FUN_005b4030(*unaff_ESI,&DAT_007a18a8);
  iVar1 = *unaff_ESI;
  *(undefined4 *)(iVar1 + 0x160) = DAT_007a1898;
  *(undefined4 *)(iVar1 + 0x164) = DAT_007a189c;
  *(undefined4 *)(iVar1 + 0x168) = DAT_007a18a0;
  *(undefined4 *)(iVar1 + 0x16c) = DAT_007a18a4;
  if (param_1 != 0) {
    FUN_0059ade0();
  }
  return;
}

