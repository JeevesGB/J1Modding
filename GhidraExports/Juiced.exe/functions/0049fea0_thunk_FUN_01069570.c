// thunk_FUN_01069570 at 0049fea0

void thunk_FUN_01069570(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar7;
  undefined1 auStack_10 [4];
  uint uStack_c;
  
  uVar2 = *unaff_EDI;
  uVar1 = unaff_EDI[1];
  uVar5 = uVar2 - uVar1;
  if (uVar5 != 0) {
    uStack_c = (uint)(in_NT & 1) * 0x4000 | (uint)SBORROW4(uVar2,uVar1) * 0x800 |
               (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)((int)uVar5 < 0) * 0x80
               | (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(uVar5 & 0xff) & 1U) == 0) * 4 |
               (uint)(uVar2 < uVar1) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000
               | (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    uVar7 = FUN_007af270(&DAT_01056554,auStack_10);
    piVar6 = (int *)((ulonglong)uVar7 >> 0x20);
    do {
      iVar3 = *piVar6;
      *(int *)(*(int *)(*(int *)(iVar3 + 8) + 0x168) + 0x364) = (int)uVar7;
      iVar4 = *(int *)(*(int *)(iVar3 + 8) + 0x168);
      if (*(int *)(iVar4 + 0x338) == 0) {
        *(int *)(iVar4 + 0x338) = (int)uVar7;
        *(undefined4 *)(iVar4 + 0x340) = 0;
        *(undefined4 *)(iVar4 + 0x33c) = 0;
      }
      piVar6 = piVar6 + 1;
      *(undefined4 *)(iVar3 + 0x40) = 0;
    } while (piVar6 != (int *)unaff_EDI[1]);
  }
  return;
}

