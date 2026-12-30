// FUN_0045c62a at 0045c62a

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_0045c62a(int param_1)

{
  char *_Source;
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *unaff_EBX;
  int unaff_EBP;
  uint uVar5;
  bool bVar6;
  undefined1 *in_stack_00000018;
  int in_stack_00000028;
  undefined1 *in_stack_00000050;
  int in_stack_00000054;
  undefined4 in_stack_000000ac;
  
  if (((*(char *)(*(int *)(param_1 + 0x6c) + 0x10) != '\0') &&
      (iVar1 = FUN_00531190(*(undefined4 *)(param_1 + 0x2c),&stack0x00000030), iVar1 != 0)) &&
     (iVar1 = (in_stack_00000054 - (int)in_stack_00000050) / 0x24, puVar3 = in_stack_00000050,
     (int)unaff_EBX < iVar1)) {
    do {
      iVar2 = FUN_005ca650(puVar3,"cruise");
      if (((iVar2 == 0) && (iVar2 = FUN_005ca650(puVar3,"CRUISE"), iVar2 == 0)) &&
         ((iVar2 = FUN_005ca650(puVar3,"SPRINT"), iVar2 == 0 &&
          (iVar2 = FUN_005ca650(puVar3,"sprint"), iVar2 == 0)))) {
        iVar1 = FUN_005ca650(puVar3,"_P2P_REV");
        if (((iVar1 == 0) && (iVar1 = FUN_005ca650(puVar3,"_p2p_rev"), iVar1 == 0)) &&
           ((iVar1 = FUN_005ca650(puVar3,"_P2P01_REV"), iVar1 == 0 &&
            ((iVar1 = FUN_005ca650(puVar3,"_P2P01_rev"), iVar1 == 0 &&
             (iVar1 = FUN_005ca650(puVar3,"_P2P_rev"), iVar1 == 0)))))) {
          iVar1 = FUN_005ca650(puVar3,&DAT_006f0b78);
          if ((iVar1 == 0) && (iVar1 = FUN_005ca650(puVar3,&DAT_006f0b70), iVar1 == 0)) {
            iVar1 = FUN_005ca650(puVar3,&DAT_006f0b68);
            if ((iVar1 == 0) && (iVar1 = FUN_005ca650(puVar3,&DAT_006f0b60), iVar1 == 0)) {
                    /* WARNING: Subroutine does not return */
              FUN_004093f0();
            }
                    /* WARNING: Subroutine does not return */
            FUN_004093f0();
          }
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      unaff_EBX = unaff_EBX + 1;
      puVar3 = puVar3 + 0x24;
    } while ((int)unaff_EBX < iVar1);
    unaff_EBX = (undefined1 *)0x0;
  }
  puVar3 = *(undefined1 **)(unaff_EBP + 0x24);
  *(undefined4 *)(unaff_EBP + 0x18) = 0xffffffff;
  if (puVar3 != unaff_EBX) {
    FUN_005b2390();
    puVar3 = *(undefined1 **)(puVar3 + 0x108);
    if (puVar3 != unaff_EBX) {
      *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(puVar3 + 4);
      *(undefined4 *)(puVar3 + 0x18) = 1;
      *(undefined1 **)(puVar3 + 0x1c) = unaff_EBX;
      *(undefined1 **)(puVar3 + 0x20) = unaff_EBX;
      *(undefined4 *)(puVar3 + 0x24) = 0x3fc00000;
    }
    FUN_005b4e60();
  }
  if (-1 < in_stack_00000028) {
    FUN_005af510(unaff_EBX);
  }
  if ((DAT_0075df6c != unaff_EBX) && (*(undefined1 **)(DAT_0075df6c + 0xc) != unaff_EBX)) {
    FUN_004ea760();
  }
  if (in_stack_00000018 != unaff_EBX) {
    FUN_0059ade0();
  }
  if (*(undefined1 **)(unaff_EBP + 0x14) != unaff_EBX) {
    puVar3 = (undefined1 *)FUN_005af7a0();
    if (puVar3 != unaff_EBX) {
      iVar1 = *(int *)(*(int *)(unaff_EBP + 0x14) + 0x13c);
      if (*(int *)(unaff_EBP + 0x18) != iVar1) {
        _Source = puVar3 + 0x28;
        *(int *)(unaff_EBP + 0x18) = iVar1;
        puVar3 = (undefined1 *)FUN_005ca650(_Source,&DAT_006f0b58);
        if (puVar3 != unaff_EBX) {
          *puVar3 = 0;
        }
        FUN_0045b5d0(*(undefined4 *)(unaff_EBP + 0x10),_Source,1);
        iVar1 = *(int *)(SUB_0075dc74 + 0x6c);
        _strncpy((char *)(iVar1 + 0x30),_Source,0x20);
        puVar3 = DAT_0075df6c;
        bVar6 = DAT_0075df6c != (undefined1 *)0x0;
        *(undefined1 *)(iVar1 + 0x4f) = 0;
        if ((bVar6) && (*(int *)(puVar3 + 0xc) != 0)) {
          thunk_FUN_0106ab00(_Source);
        }
        unaff_EBX = (undefined1 *)0x0;
      }
      FUN_005a9950(in_stack_000000ac,"LOCKED",1);
    }
    if ((DAT_0075df6c != unaff_EBX) && (*(undefined1 **)(DAT_0075df6c + 0xc) == unaff_EBX)) {
      uVar5 = 0;
      uVar4 = 0;
      if (*(int *)(*(int *)(unaff_EBP + 0x14) + 0x120) -
          *(int *)(*(int *)(unaff_EBP + 0x14) + 0x11c) >> 2 != 0) {
        do {
          iVar1 = *(int *)(unaff_EBP + 0x14);
          if (((int)uVar5 < 0) ||
             (*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2 <= (int)uVar5)) {
            iVar1 = 0;
          }
          else {
            iVar1 = *(int *)(*(int *)(iVar1 + 0x11c) + uVar5 * 4);
          }
          iVar1 = FUN_005ca650(iVar1 + 0x28,&DAT_0075dfa0);
          uVar4 = uVar5;
        } while ((iVar1 == 0) &&
                (uVar5 = uVar5 + 1, uVar4 = 0,
                uVar5 < (uint)(*(int *)(*(int *)(unaff_EBP + 0x14) + 0x120) -
                               *(int *)(*(int *)(unaff_EBP + 0x14) + 0x11c) >> 2)));
      }
      iVar1 = *(int *)(unaff_EBP + 0x14);
      if ((*(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2) - 1U < uVar4) {
        uVar4 = 0;
      }
      iVar2 = *(int *)(iVar1 + 0x184);
      *(uint *)(iVar1 + 0x13c) = uVar4;
      if ((((iVar2 != 0) && (-1 < (int)uVar4)) &&
          ((int)uVar4 < *(int *)(iVar1 + 0x120) - *(int *)(iVar1 + 0x11c) >> 2)) &&
         (*(int *)(*(int *)(iVar1 + 0x11c) + uVar4 * 4) != 0)) {
        FUN_005b2390();
        iVar1 = *(int *)(iVar2 + 0x108);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
          *(undefined4 *)(iVar1 + 0x18) = 1;
          *(undefined4 *)(iVar1 + 0x1c) = 0;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
        }
        FUN_005b4e60();
      }
      *(undefined4 *)(*(int *)(unaff_EBP + 0x14) + 0x178) = 0;
      unaff_EBX = (undefined1 *)0x0;
    }
  }
  if (in_stack_00000050 != unaff_EBX) {
    FUN_0059ade0();
  }
  return;
}

