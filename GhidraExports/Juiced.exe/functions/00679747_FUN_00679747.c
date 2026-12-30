// FUN_00679747 at 00679747

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_00679747(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 local_10 [2];
  undefined1 local_e [2];
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = DAT_0070374c;
  if ((*(uint *)(param_1 + 0x58) & 1) == 0) {
    FUN_006430f5(param_1,"Missing IHDR before tRNS");
  }
  else {
    if ((*(uint *)(param_1 + 0x58) & 4) != 0) {
      pcVar5 = "Invalid tRNS after IDAT";
LAB_006797c3:
      FUN_00643116(param_1,pcVar5);
      FUN_0067917c(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
      pcVar5 = "Duplicate tRNS chunk";
      goto LAB_006797c3;
    }
  }
  cVar1 = *(char *)(param_1 + 0x116);
  if (cVar1 == '\x03') {
    if ((*(byte *)(param_1 + 0x58) & 2) == 0) {
      FUN_00643116(param_1,"Missing PLTE before tRNS");
LAB_00679794:
      if (param_3 != 0) {
        uVar3 = FUN_00675cd9(param_1,param_3);
        *(byte *)(param_1 + 0x5d) = *(byte *)(param_1 + 0x5d) | 0x20;
        *(undefined4 *)(param_1 + 0x15c) = uVar3;
        FUN_00678898(param_1,uVar3,param_3);
        *(short *)(param_1 + 0x10a) = (short)param_3;
        goto LAB_0067989f;
      }
      FUN_00643116(param_1,"Zero length tRNS chunk");
    }
    else {
      if (param_3 <= *(ushort *)(param_1 + 0x108)) goto LAB_00679794;
      FUN_00643116(param_1,"Incorrect tRNS chunk length");
    }
LAB_006798d7:
    FUN_0067917c(param_1,param_3);
  }
  else {
    if (cVar1 == '\x02') {
      if (param_3 != 6) {
LAB_00679873:
        pcVar5 = "Incorrect tRNS chunk length";
LAB_006798ce:
        FUN_00643116(param_1,pcVar5);
        goto LAB_006798d7;
      }
      FUN_00678898(param_1,local_10,6);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      uVar2 = FUN_0067887e(local_10);
      *(undefined2 *)(param_1 + 0x162) = uVar2;
      uVar2 = FUN_0067887e(local_e);
      *(undefined2 *)(param_1 + 0x164) = uVar2;
      uVar2 = FUN_0067887e(local_c);
      *(undefined2 *)(param_1 + 0x166) = uVar2;
    }
    else {
      if (cVar1 != '\0') {
        pcVar5 = "tRNS chunk not allowed with alpha channel";
        goto LAB_006798ce;
      }
      if (param_3 != 2) goto LAB_00679873;
      FUN_00678898(param_1,local_10,2);
      *(undefined2 *)(param_1 + 0x10a) = 1;
      uVar2 = FUN_0067887e(local_10);
      *(undefined2 *)(param_1 + 0x168) = uVar2;
    }
LAB_0067989f:
    iVar4 = FUN_0067917c(param_1,0);
    if (iVar4 == 0) {
      FUN_00643bd2(param_1,param_2,*(undefined4 *)(param_1 + 0x15c),*(undefined2 *)(param_1 + 0x10a)
                   ,param_1 + 0x160);
    }
  }
  return;
}

