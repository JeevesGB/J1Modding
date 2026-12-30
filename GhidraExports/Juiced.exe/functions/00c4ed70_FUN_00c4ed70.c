// FUN_00c4ed70 at 00c4ed70

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

void FUN_00c4ed70(void)

{
  undefined4 uVar1;
  undefined1 local_5018 [5124];
  undefined1 local_3c14 [5124];
  undefined1 local_2810 [5124];
  undefined1 local_140c [5124];
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0xc4ed7d;
  FUN_00838610(local_140c,s_700159786F1549CF6E2AED93D0B902F2_0103b578);
  uVar1 = FUN_00838870();
  FUN_0084e640(uVar1);
  FUN_00838a40();
  local_8 = (undefined4 *)FUN_00c506ae();
  if (local_8 == (undefined4 *)0xffffffff) {
    FUN_00838610(local_2810,s_7001B822449EA2415371035AD8313AAA_0103b5d0);
    uVar1 = FUN_00838870();
    FUN_0084e660(uVar1);
    FUN_00838a40();
  }
  else {
    FUN_00838610(local_3c14,s_7001FC37D19C390A914C9905D6F8C3CE_0103b628);
    uVar1 = FUN_00838870();
    FUN_0084e640(uVar1);
    FUN_00838a40();
    FUN_00c4eb80(*local_8,0);
    FUN_00c4eb80(local_8[1],1);
    FUN_00838610(local_5018,s_7001B8DE5FB73C7D2F6DD25193F11F55_0103b670);
    uVar1 = FUN_00838870();
    FUN_0084e640(uVar1);
    FUN_00838a40();
  }
  return;
}

