// thunk_FUN_01067a20 at 004307c0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall thunk_FUN_01067a20(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *pcStack_4c;
  uint uStack_48;
  undefined2 *puStack_34;
  undefined2 *puStack_30;
  
  uStack_48 = 0x1067a3f;
  FUN_004094b0();
  uStack_48 = 0x1067a44;
  uVar4 = _rand();
  puVar6 = (undefined4 *)(param_1 + -1);
  if (uVar4 % 3 == 1) {
    do {
      puVar7 = puVar6;
      puVar6 = (undefined4 *)((int)puVar7 + 1);
    } while (*(char *)((int)puVar7 + 1) != '\0');
    *puVar6 = 0x414b4f5f;
    *(undefined2 *)((int)puVar7 + 5) = 0x3259;
  }
  else if (uVar4 % 3 == 2) {
    do {
      puVar7 = puVar6;
      puVar6 = (undefined4 *)((int)puVar7 + 1);
    } while (*(char *)((int)puVar7 + 1) != '\0');
    *puVar6 = 0x414b4f5f;
    *(undefined2 *)((int)puVar7 + 5) = 0x3359;
  }
  else {
    do {
      puVar7 = puVar6;
      puVar6 = (undefined4 *)((int)puVar7 + 1);
    } while (*(char *)((int)puVar7 + 1) != '\0');
    in_NT = (in_NT & 1) != 0;
    in_IF = (in_IF & 1) != 0;
    in_TF = (in_TF & 1) != 0;
    in_AF = (in_AF & 1) != 0;
    in_ID = (in_ID & 1) != 0;
    in_AC = (in_AC & 1) != 0;
    in_VIP = 0;
    in_VIF = 0;
    *puVar6 = *(undefined4 *)((DAT_01056db8 - FUN_005a5c70) + -1);
    *(undefined2 *)((int)puVar7 + 5) = 0x3159;
  }
  *(undefined1 *)((int)puVar6 + 6) = 0;
  *(undefined4 *)(*(int *)(param_2 + 0x5c) + 0x58) = 0;
  iVar1 = *(int *)(param_2 + 0x5c);
  uStack_48 = *(uint *)(iVar1 + 0x34);
  if (uStack_48 != 0) {
    *(undefined4 *)(uStack_48 + 0x10) = *(undefined4 *)(uStack_48 + 0xc);
    *(undefined4 *)(uStack_48 + 0x18) = *(undefined4 *)(uStack_48 + 0x14);
    *(undefined4 *)(uStack_48 + 0x24) = 0;
    *(undefined4 *)(uStack_48 + 0x2c) = 0;
    *(undefined4 *)(uStack_48 + 8) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
  }
  pcStack_4c = (char *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                        (uint)(in_TF & 1) * 0x100 | (uint)((int)uStack_48 < 0) * 0x80 |
                        (uint)(uStack_48 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
                        (uint)((POPCOUNT(uStack_48 & 0xff) & 1U) == 0) * 4 |
                        (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                        (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
  uStack_48 = FUN_007af270(&DAT_0105650c,&pcStack_4c);
  LOCK();
  UNLOCK();
  pcStack_4c = "ARROW";
  FUN_005a9aa0(param_3);
  iVar5 = SUB_0075dc74;
  *(undefined4 *)(param_2 + 0xd0) = 9;
  iVar1 = *(int *)(param_2 + 0x2c);
  iVar2 = *(int *)(*(int *)(iVar5 + 0x80) + 4);
  piVar3 = *(int **)(*(int *)(iVar5 + 0x80) + 0x58);
  iVar5 = -iVar1;
  if (iVar1 == 0 || iVar5 < 0) {
    *piVar3 = *piVar3 + iVar1;
  }
  else {
    piVar3[1] = piVar3[1] + iVar5;
  }
  piVar3 = (int *)(iVar2 + 0xc);
  *piVar3 = *piVar3 + iVar5;
  if (*piVar3 < 0) {
    *(undefined4 *)(iVar2 + 0xc) = 0;
  }
  uStack_48 = 0x1067b6d;
  thunk_FUN_010680c0();
  if (*(int *)(param_2 + 0x74) != 0) {
    if (puStack_34 != puStack_30) {
      *puStack_34 = 0;
    }
    uStack_48 = *(undefined4 *)(SUB_0075dc74 + 0x80);
    pcStack_4c = (char *)0x1067b9f;
    FUN_004a39d0();
    uStack_48 = 0x1067baa;
    FUN_0040abc0();
    iVar1 = *(int *)(param_2 + 0x74);
    uStack_48 = 0x1067bbe;
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
    }
  }
  if (puStack_34 != (undefined2 *)0x0) {
    uStack_48 = 0x1067bf3;
    FUN_0059ade0();
  }
  return;
}

