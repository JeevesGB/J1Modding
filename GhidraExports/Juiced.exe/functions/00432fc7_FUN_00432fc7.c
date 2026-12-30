// FUN_00432fc7 at 00432fc7

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_00432fc7(undefined4 param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  char *in_EAX;
  int iVar5;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 unaff_EDI;
  int iVar6;
  undefined2 *in_stack_0000001c;
  undefined2 *in_stack_00000020;
  int in_stack_0000002c;
  undefined4 in_stack_00000178;
  
  iVar5 = -(int)in_EAX;
  do {
    cVar3 = in_EAX[(int)(&stack0x00000030 + iVar5)];
    *in_EAX = cVar3;
    iVar6 = SUB_0075dc74;
    in_EAX = in_EAX + 1;
  } while (cVar3 != '\0');
  *(undefined4 *)(unaff_ESI + 0x114) = 0x3f800000;
  *(undefined4 *)(unaff_ESI + 0x100) = 0;
  *(undefined4 *)(*(int *)(unaff_EBP + 0x58) + 0x114) =
       *(undefined4 *)(*(int *)(iVar6 + 100) + 0x5c);
  if ((DAT_0075e818 != 0) &&
     (iVar5 = FUN_005cbe06(*(int *)(unaff_EBP + 0x58) + 0xc0,&DAT_0075cbb8), iVar5 == 0)) {
    *(undefined4 *)(DAT_0075e818 + 0x24) = 0;
  }
  *(undefined4 *)(unaff_EBP + 0xd4) = 1;
  if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 100) == 0) {
    if (*(int *)(unaff_EBP + 0x78) == 1) {
      iVar5 = FUN_005af7a0();
      fVar2 = *(float *)(iVar5 + 0x24);
      *(undefined4 *)(unaff_EBP + 0x78) = 0xffffffff;
      *(undefined4 *)(unaff_EBP + 0xd0) = 0xc;
      *(int *)(unaff_EBP + 0xbc) = (int)ROUND(fVar2);
      *(undefined4 *)(unaff_EBP + 0x68) =
           *(undefined4 *)(*(int *)(unaff_EBP + 0xdc) + 0x20 + *(int *)(unaff_EBP + 0xbc) * 8);
      FUN_005a9950(unaff_EDI,"ARROW",1);
      *(undefined4 *)(*(int *)(unaff_EBP + 0x5c) + 0x58) = 1;
      FUN_005a9aa0(unaff_EDI,&DAT_006eec44,1);
      *(undefined4 *)(unaff_EBP + 0xd4) = 0;
      *(undefined4 *)(unaff_EBP + 0x6c) = 0x3f800000;
    }
    if (in_stack_0000002c != 5) {
      if (in_stack_0000002c != 0xc) {
        return 1;
      }
      if ((**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 4) != 0) && (*(int *)(unaff_EBP + 0x1c) != 0))
      {
        FUN_004094b0();
        if (in_stack_0000001c != in_stack_00000020) {
          *in_stack_0000001c = 0;
        }
        FUN_0042e410();
        FUN_0040abc0();
        FUN_0042e410();
        FUN_0040abc0();
        FUN_0042e410();
        FUN_00434f80(1);
        *(undefined4 *)(unaff_EBP + 0xe4) = 1;
        FUN_00429e20();
        FUN_005a7f40(1);
        FUN_00434f80(1);
        if (in_stack_0000001c != (undefined2 *)0x0) {
          FUN_0059ade0();
        }
      }
      if (**(int **)(*(int *)(SUB_0075dc74 + 0x80) + 4) != 0) {
        return 1;
      }
      if (*(int *)(unaff_EBP + 0x1c) == 0) {
        return 1;
      }
      FUN_004094b0();
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    if (*(int *)(unaff_EBP + 0x1c) == 0) {
      return 1;
    }
    if (*(int *)(unaff_EBP + 0x5c) == 0) {
      return 1;
    }
    *(undefined4 *)(unaff_EBP + 100) = *(undefined4 *)(unaff_EBP + 0x68);
    FUN_005af7a0();
    uVar4 = in_stack_00000178;
    if (*(int *)(unaff_EBP + 0xd0) == 9) {
      FUN_005a86c0("CLICK",0x3f800000);
      FUN_005a9950(uVar4,"ARROW",1);
      param_2 = param_2 + 0x28;
      *(undefined4 *)(*(int *)(unaff_EBP + 0x5c) + 0x58) = 1;
      iVar5 = FUN_005cbe06(&PTR_DAT_006eeb7c,param_2);
      if (iVar5 == 0) {
        if (*(int *)(*(int *)(unaff_EBP + 0xdc) + 0x18) == 0) {
          FUN_004094b0();
                    /* WARNING: Subroutine does not return */
          FUN_004093f0();
        }
        FUN_00429e20();
        FUN_0040abc0();
        FUN_00429880(DAT_00766350);
        *(undefined4 *)(unaff_EBP + 0xec) = 1;
        FUN_00429e20();
        FUN_005a7f40(1);
        FUN_00434f80(1);
        if (in_stack_0000001c == (undefined2 *)0x0) {
          return 1;
        }
        FUN_0059ade0();
        return 1;
      }
      iVar5 = FUN_005cbe06(&DAT_006eeb78,param_2);
      if (iVar5 == 0) {
        FUN_004094b0();
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      iVar5 = FUN_005cbe06(&DAT_006eeb5c,param_2);
      if (iVar5 == 0) {
        *(undefined4 *)(unaff_EBP + 0xd0) = 0xe;
        return 1;
      }
      iVar5 = FUN_005cbe06("raise",param_2);
      if (iVar5 == 0) {
        *(undefined4 *)(unaff_EBP + 0xd0) = 0x1a;
        return 1;
      }
      iVar5 = FUN_005cbe06("lower",param_2);
      if (iVar5 != 0) {
        return 1;
      }
      *(undefined4 *)(unaff_EBP + 0xd0) = 0x1c;
      return 1;
    }
    if (*(int *)(unaff_EBP + 0xd0) == 0xb) {
      FUN_005a86c0("CLICK",0x3f800000);
      iVar5 = FUN_005af7a0();
      *(int *)(unaff_EBP + 0xbc) = (int)ROUND(*(float *)(iVar5 + 0x24));
      if (*(int *)(unaff_EBP + 0x60) != 0) {
        FUN_005af7a0();
        FUN_005b15a0();
      }
      if (*(int *)(unaff_EBP + 0xbc) != -1) {
        FUN_004094b0();
                    /* WARNING: Subroutine does not return */
        FUN_004093f0();
      }
      FUN_004094b0();
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
  }
  else if (in_stack_0000002c == 5) {
    *(int *)(unaff_EBP + 0xc) = *(int *)(unaff_EBP + 0xc) + 1;
    if (*(int *)(unaff_EBP + 0xc) == 0x51) {
      *(undefined4 *)(unaff_EBP + 0xc) = 0;
    }
  }
  else if (in_stack_0000002c == 0xc) {
    piVar1 = (int *)(unaff_EBP + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 < 0) {
      *(int *)(unaff_EBP + 0xc) = *(int *)(unaff_EBP + 0xc) + 0x51;
    }
  }
  else {
    if (in_stack_0000002c != 6) {
      return 1;
    }
    iVar5 = *(int *)(unaff_EBP + 0xdc);
    iVar6 = *(int *)(iVar5 + 8) + 1;
    if (iVar6 == 9) {
      iVar6 = 1;
    }
    *(int *)(iVar5 + 8) = iVar6;
    if (*(int *)(iVar5 + 0x18) == 0) {
      *(undefined4 *)(iVar5 + 0x80) = 1;
      *(undefined4 *)(iVar5 + 0x10) = 0;
      *(undefined4 *)(iVar5 + 0x14) = 3;
    }
    else {
      *(undefined4 *)(iVar5 + 0x10) = 1;
      *(undefined4 *)(iVar5 + 0x14) = 0xd;
    }
    FUN_004b17b0(iVar6);
    *(undefined4 *)(iVar5 + 0x5c + iVar6 * 4) = 1;
    *(undefined4 *)(iVar5 + 0xc) = 0;
    FUN_004b1590();
  }
  if (*(int *)(unaff_EBP + 0xd4) != 0) {
    FUN_005a86c0("CLICK",0x3f800000);
    *(undefined4 *)(unaff_EBP + 0xd4) = 0;
    *(undefined4 *)(unaff_EBP + 0x6c) = 0x3f800000;
  }
  return 1;
}

