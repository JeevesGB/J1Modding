// thunk_FUN_01057da0 at 004a3070

/* WARNING: Instruction at (ram,0x01057f20) overlaps instruction at (ram,0x01057f1f)
    */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_01057da0(undefined4 param_1,undefined1 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar7;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined4 *puStack_b0;
  uint uStack_ac;
  undefined4 uStack_98;
  undefined1 uStack_93;
  char cStack_92;
  undefined1 uStack_91;
  undefined4 uStack_90;
  undefined1 uStack_8c;
  undefined1 uStack_8b;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined1 uStack_44;
  undefined1 uStack_43;
  undefined1 auStack_42 [10];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_c;
  
  uStack_c = DAT_0070374c;
  iVar2 = *(int *)(SUB_0075dc74 + 0x80);
  iVar1 = *(int *)(iVar2 + 0x2c);
  puVar5 = &uStack_98;
  for (iVar3 = 0x21; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  cStack_92 = 0xff;
  uStack_ac = 0x1057ded;
  iVar3 = thunk_FUN_01069530();
  if (iVar3 == 0) {
    iVar2 = *(int *)(iVar2 + 8 + unaff_EBX * 4);
    cStack_92 = param_4;
    uStack_98._1_1_ = 0;
    uStack_44 = 0;
    uStack_90 = param_3;
    uStack_91 = param_2;
    uStack_8c = (undefined1)unaff_EBX;
    uStack_80 = 0;
    uStack_93 = 1;
    auStack_42[unaff_EBX] = 1;
    uStack_30 = *(undefined4 *)(iVar2 + 0x2e4 + param_4 * 0x1c);
    auStack_42[0] = 1;
    uStack_84 = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_2c = 8;
    uStack_88 = 0;
    uStack_ac = 0x1057e74;
    uStack_8b = uStack_8c;
    FUN_004a3320();
    iVar2 = iVar2 + cStack_92 * 0x1c;
    if (*(int *)(iVar2 + 0x2f0) == 0) {
      uStack_50 = *(undefined4 *)(iVar2 + 0x2e8);
    }
    else {
      uStack_50 = 0;
    }
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_43 = 0;
    uStack_ac = 0x1057eb5;
    FUN_004a4350();
    iVar2 = 0;
    pcVar4 = (char *)(iVar1 + 0x10);
    while (*pcVar4 != '\0') {
      iVar2 = iVar2 + 1;
      pcVar4 = pcVar4 + 0x84;
      if (0x1d < iVar2) {
        LOCK();
        UNLOCK();
        return;
      }
    }
    puStack_b0 = (undefined4 *)(iVar1 + 0x10 + iVar2 * 0x84);
    if (puStack_b0 != (undefined4 *)0x0) {
      uStack_ac = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100
                  | (uint)((int)puStack_b0 < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
                  (uint)((POPCOUNT((uint)puStack_b0 & 0xff) & 1U) == 0) * 4 |
                  (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                  (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
      iVar2 = FUN_007af270(&DAT_01056248,&puStack_b0);
      bVar7 = (uStack_ac & 0x400) != 0;
      puVar5 = &uStack_98;
      puVar6 = puStack_b0;
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
        puVar6 = puVar6 + (uint)bVar7 * -2 + 1;
      }
      *(undefined1 *)puStack_b0 = 1;
    }
  }
  return;
}

