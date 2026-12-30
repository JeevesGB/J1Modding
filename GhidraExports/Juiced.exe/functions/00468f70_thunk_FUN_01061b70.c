// thunk_FUN_01061b70 at 00468f70

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_01061b70(undefined4 param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  char *pcStack_20;
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  pcStack_20 = "INFO_RACETRACK";
  uStack_4 = DAT_0070374c;
  iStack_24 = 0x1061b92;
  puVar1 = (undefined1 *)FUN_005a9910();
  if (puVar1 != (undefined1 *)0x0) {
    if (param_2[1] != 0) {
      LOCK();
      UNLOCK();
      return puVar1;
    }
    pcStack_20 = (char *)0x1061bef;
    FUN_005b2390();
    iVar2 = *(int *)(puVar1 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  pcStack_20 = "INFO_ROUTE";
  iStack_24 = 0x1061c21;
  iVar2 = FUN_005a9910();
  if (iVar2 != 0) {
    if ((*param_2 == 4) || (*param_2 == 6)) {
      pcStack_20 = (char *)0x1061c82;
      FUN_0049a580();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
        *(undefined4 *)(iVar2 + 0x18) = 1;
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
      }
    }
    else {
      pcStack_20 = (char *)0x1061c3c;
      puVar1 = (undefined1 *)thunk_FUN_01060ef0();
      if ((puVar1 != (undefined1 *)0x0) && (param_2[1] != 0)) {
        LOCK();
        UNLOCK();
        return puVar1;
      }
      pcStack_20 = (char *)0x1061c70;
      FUN_005b1520();
    }
  }
  pcStack_20 = "INFO_RACETYPE";
  iStack_24 = 0x1061cb4;
  iVar2 = FUN_005a9910();
  if (iVar2 != 0) {
    if (*param_2 == 7) {
      *param_2 = 5;
    }
    if (param_2[1] == 0) {
      LOCK();
      UNLOCK();
      return &DAT_006f0edc;
    }
    pcStack_20 = (char *)0x1061ce7;
    FUN_005b2390();
    iVar2 = *(int *)(iVar2 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  pcStack_20 = "INFO_NUMCARS";
  iStack_24 = 0x1061d4f;
  uVar3 = FUN_005a9910();
  if (uVar3 != 0) {
    iStack_24 = param_2[1];
    uStack_28 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((int)uVar3 < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
                (uint)((POPCOUNT(uVar3 & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
    iStack_2c = 0x2148c817;
    uStack_30 = 0x35beb063;
    pcStack_20 = (char *)iStack_24;
    uVar4 = FUN_007af270(&DAT_0105641c,&uStack_30);
    iStack_2c = (uVar4 ^ uStack_30) - iStack_2c;
    LOCK();
    UNLOCK();
    uStack_28 = 0x1061db1;
    iStack_24 = iStack_2c;
    FUN_0059c000();
    if (param_2[1] != 0) {
      LOCK();
      UNLOCK();
      return auStack_c;
    }
    pcStack_20 = (char *)0x1061dfd;
    FUN_005b2390();
    iVar2 = *(int *)(uVar3 + 0x108);
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
      *(undefined4 *)(iVar2 + 0x18) = 1;
      *(undefined4 *)(iVar2 + 0x1c) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
    }
  }
  pcStack_20 = "INFO_DRIVERNAME";
  iStack_24 = 0x1061e2f;
  iVar2 = FUN_005a9910();
  if (iVar2 != 0) {
    if (param_2[1] == 0) {
      pcStack_20 = (char *)0x1061e64;
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 == 0) goto LAB_01061e88;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    }
    else {
      pcStack_20 = (char *)0x1061e48;
      FUN_005b2390();
      iVar2 = *(int *)(iVar2 + 0x108);
      if (iVar2 == 0) goto LAB_01061e88;
      *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 4);
    }
    *(undefined4 *)(iVar2 + 0x18) = 1;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    *(undefined4 *)(iVar2 + 0x24) = 0x3fc00000;
  }
LAB_01061e88:
  pcStack_20 = "INFO_TRACK_PIC";
  iStack_24 = 0x1061e96;
  puVar1 = (undefined1 *)FUN_005a9910();
  if (puVar1 != (undefined1 *)0x0) {
    if (param_2[1] != 0) {
      *(undefined4 *)(puVar1 + 0x58) = 0;
      LOCK();
      UNLOCK();
      return puVar1;
    }
    *(undefined4 *)(puVar1 + 0x58) = 1;
  }
  return puVar1;
}

