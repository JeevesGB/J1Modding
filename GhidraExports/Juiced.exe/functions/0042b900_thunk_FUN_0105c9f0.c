// thunk_FUN_0105c9f0 at 0042b900

/* WARNING: Instruction at (ram,0x0105ca29) overlaps instruction at (ram,0x0105ca28)
    */

void thunk_FUN_0105c9f0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBP;
  int *piVar4;
  int unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined1 auStack_18 [4];
  uint uStack_14;
  
  if (in_EAX < 0x11) {
    piVar4 = (int *)(unaff_EDI + 0x30 + in_EAX * 0x424);
    uStack_14 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
    iVar1 = FUN_007af270(&DAT_01056344,auStack_18);
    do {
      iVar2 = 0;
      piVar3 = piVar4;
      if (0 < piVar4[-2]) {
        do {
          if (*piVar3 != 0) {
            piVar3 = piVar4 + iVar2 * 5 + -1;
            goto code_r0x0105ca4a;
          }
          iVar2 = iVar2 + iVar1;
          piVar3 = piVar3 + 5;
        } while (iVar2 < piVar4[-2]);
      }
      piVar3 = piVar4 + -1;
code_r0x0105ca4a:
      iVar2 = piVar3[3];
      if (*(int *)(unaff_EDI + 0x52f0 + iVar2 * 4) != 0) {
        *(undefined4 *)(unaff_EDI + 0x52f0 + iVar2 * 4) = 0;
        *(int *)(unaff_EDI + 0x5130) = iVar2;
        if (iVar2 == 0x30) {
          *(undefined4 *)(unaff_EDI + 0x5348) = 0;
        }
        *(int *)(unaff_EDI + 0x512c) = iVar1;
      }
      piVar4 = piVar4 + 0x35;
      unaff_EBP = unaff_EBP - iVar1;
    } while (unaff_EBP != 0);
  }
  return;
}

