// thunk_FUN_01066a70 at 00473370

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall thunk_FUN_01066a70(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  byte bVar5;
  byte bVar6;
  byte in_AF;
  byte bVar7;
  byte bVar8;
  byte in_TF;
  byte in_IF;
  byte bVar9;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_24;
  
  uStack_60 = 0x1066a91;
  thunk_FUN_010590e0();
  iVar2 = SUB_0075dc74;
  DAT_0075df68 = iStack_24;
  if ((DAT_0075df64 != 0) && (iStack_24 == 0)) {
    LOCK();
    UNLOCK();
    return 0;
  }
  if (**(int **)(SUB_0075dc74 + 0x7c) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 1;
  }
  else {
    piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
    if ((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) {
      uStack_60 = 0x1066b6c;
      thunk_FUN_010645c0();
      uStack_64 = *(undefined4 *)(iVar2 + 0x80);
      uStack_60 = 1;
      uStack_68 = 0x1066b7e;
      uVar3 = thunk_FUN_0105e2b0();
      bVar5 = 0;
      bVar9 = 0;
      bVar8 = (int)uVar3 < 0;
      bVar7 = uVar3 == 0;
      bVar6 = (POPCOUNT(uVar3 & 0xff) & 1U) == 0;
      if ((bool)bVar7) {
        return 0;
      }
      uStack_68 = param_2;
      FUN_00473160();
      uStack_68 = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar9 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200
                  | (uint)(in_TF & 1) * 0x100 | (uint)(bVar8 & 1) * 0x80 | (uint)(bVar7 & 1) * 0x40
                  | (uint)(in_AF & 1) * 0x10 | (uint)(bVar6 & 1) * 4 | (uint)(bVar5 & 1) |
                  (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                  (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
      uVar4 = FUN_007af270(&DAT_010564b8,&uStack_68);
      return uVar4;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x48) = 1;
  }
  uStack_60 = 0;
  uStack_64 = 0;
  uStack_68 = 0;
  FUN_00429e20();
  FUN_005a7f40(1);
  return 0;
}

