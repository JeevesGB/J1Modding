// thunk_FUN_01064d70 at 004dbfa0

void thunk_FUN_01064d70(void)

{
  uint *puVar1;
  int in_EAX;
  int iVar2;
  int *extraout_ECX;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int unaff_EDI;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  
  if (unaff_EDI != 0) {
    uStack_14 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
    iStack_18 = 0x651e9376;
    iStack_1c = 0x16b3cc9e;
    iVar2 = FUN_007af270(&DAT_01056470,&iStack_1c);
    iVar5 = 0;
    uVar4 = (iVar2 - iStack_1c) - iStack_18;
    piVar3 = extraout_ECX;
    do {
      iVar2 = piVar3[-1];
      if (iVar5 == unaff_EDI) {
        if (iVar2 == 0) {
          uRam000000c0 = uRam000000c0 & uVar4;
        }
        else {
          *(uint *)(iVar2 + 0xbc) = *(uint *)(iVar2 + 0xbc) & uVar4;
        }
      }
      else {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar2 + -4;
        }
        *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) | 4;
      }
      iVar2 = *piVar3;
      if (iVar5 + 1 == unaff_EDI) {
        if (iVar2 == 0) {
          uRam000000c0 = uRam000000c0 & uVar4;
        }
        else {
          *(uint *)(iVar2 + 0xbc) = *(uint *)(iVar2 + 0xbc) & uVar4;
        }
      }
      else {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar2 + -4;
        }
        *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) | 4;
      }
      iVar2 = piVar3[1];
      if (iVar5 + 2 == unaff_EDI) {
        if (iVar2 == 0) {
          uRam000000c0 = uRam000000c0 & uVar4;
        }
        else {
          *(uint *)(iVar2 + 0xbc) = *(uint *)(iVar2 + 0xbc) & uVar4;
        }
      }
      else {
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar2 + -4;
        }
        *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) | 4;
      }
      iVar5 = iVar5 + 3;
      piVar3 = piVar3 + 3;
    } while (iVar5 < 9);
    return;
  }
  if (*(int *)(in_EAX + 0x48) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_EAX + 0x48) + -4;
  }
  *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) & 0xfffffffb;
  if (*(int *)(in_EAX + 0x4c) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_EAX + 0x4c) + -4;
  }
  *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) & 0xfffffffb;
  if (*(int *)(in_EAX + 0x50) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_EAX + 0x50) + -4;
  }
  *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) & 0xfffffffb;
  if (*(int *)(in_EAX + 0x54) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_EAX + 0x54) + -4;
  }
  *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) & 0xfffffffb;
  if (*(int *)(in_EAX + 0x58) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_EAX + 0x58) + -4;
  }
  *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) & 0xfffffffb;
  if (*(int *)(in_EAX + 0x5c) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_EAX + 0x5c) + -4;
  }
  *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) & 0xfffffffb;
  if (*(int *)(in_EAX + 0x60) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_EAX + 0x60) + -4;
  }
  *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) & 0xfffffffb;
  if (*(int *)(in_EAX + 100) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(in_EAX + 100) + -4;
  }
  *(uint *)(iVar2 + 0xc0) = *(uint *)(iVar2 + 0xc0) & 0xfffffffb;
  if (*(int *)(in_EAX + 0x68) != 0) {
    puVar1 = (uint *)(*(int *)(in_EAX + 0x68) + 0xbc);
    *puVar1 = *puVar1 & 0xfffffffb;
    return;
  }
  uRam000000c0 = uRam000000c0 & 0xfffffffb;
  return;
}

