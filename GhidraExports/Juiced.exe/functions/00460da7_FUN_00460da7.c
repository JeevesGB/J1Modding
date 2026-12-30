// FUN_00460da7 at 00460da7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00460da7(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  short *psVar3;
  int iVar4;
  undefined4 unaff_EBX;
  int unaff_EBP;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  char *pcVar5;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 0x18) + 0x4c))((int)&param_4 + 3);
  if (iVar1 != 0) {
    switch(param_3._3_1_) {
    case 8:
      if (*(int *)(unaff_EBP + 0x5b4) != 0) {
        *(undefined2 *)(unaff_EBP + 0x20c) = 0;
        *(undefined4 *)(unaff_EBP + 0x5b4) = 0;
      }
      iVar1 = FUN_0059c020();
      if (iVar1 != 0) {
        iVar1 = FUN_0059c020();
        *(undefined2 *)(unaff_EBP + 0x20a + iVar1 * 2) = 0;
        FUN_005a86c0("CLICK",0x3f800000);
      }
      *(undefined4 *)(unaff_EBP + 0x5b0) = 0;
      thunk_FUN_0106b5f0(unaff_EBP,unaff_EBX);
      break;
    case 9:
    case 10:
    case 0xe:
    case 0x1b:
      break;
    default:
      if (*(int *)(unaff_EBP + 0x5a4) == 0) {
        param_3._3_1_ = param_3._3_1_ | 0x20;
      }
      iVar1 = thunk_FUN_010660f0();
      if (iVar1 == 0) {
        FUN_005a86c0(&DAT_006ee9cc,0x3f800000);
      }
      else {
        if (*(int *)(unaff_EBP + 0x5b4) != 0) {
          *(undefined2 *)(unaff_EBP + 0x20c) = 0;
          *(undefined4 *)(unaff_EBP + 0x5b4) = 0;
        }
        uVar2 = FUN_0059c020();
        if (uVar2 < *(uint *)(unaff_EBP + 0x310)) {
          iVar1 = FUN_0059c020();
          *(short *)(unaff_EBP + 0x20c + iVar1 * 2) = (short)(char)param_3._3_1_;
          *(undefined2 *)(unaff_EBP + 0x20e + iVar1 * 2) = 0;
          FUN_005a86c0("CLICK",0x3f800000);
        }
        thunk_FUN_0106b5f0(unaff_EBP,in_stack_00000028);
      }
      *(undefined4 *)(unaff_EBP + 0x5b0) = 0;
      break;
    case 0xf:
      *(undefined4 *)(unaff_EBP + 0x5b0) = 0;
      FUN_005a86c0("CLICK",0x3f800000);
    }
  }
  FUN_00460300();
  if (*(int *)(unaff_EBP + 0x5b8) == 0) {
    pcVar5 = "string";
  }
  else {
    pcVar5 = "string_small";
  }
  iVar1 = FUN_005a9910(pcVar5);
  if (iVar1 == 0) goto LAB_00461042;
  if (*(int *)(unaff_EBP + 0x31c) == 0) {
    FUN_004094b0();
    FUN_005a8ec0(*(undefined4 *)(iVar1 + 0xc0),*(undefined4 *)(unaff_EBP + 0x5c4),&param_4);
    iVar4 = param_4;
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
      goto LAB_00461023;
    }
  }
  else {
    FUN_004094b0();
    param_3 = 0;
    while (iVar4 = param_4, psVar3 = (short *)(unaff_EBP + 0x20c), *psVar3 != 0) {
      uVar2 = 0;
      do {
        psVar3 = psVar3 + 1;
        uVar2 = uVar2 + 1;
      } while (*psVar3 != 0);
      if (uVar2 <= param_3) break;
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
      } while (*(short *)(&DAT_006f0cc4 + iVar4 * 2) != 0);
      FUN_00429880(&DAT_006f0cc4);
      param_3 = param_3 + 1;
    }
    FUN_005b2390();
    iVar1 = *(int *)(iVar1 + 0x108);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 4);
LAB_00461023:
      *(undefined4 *)(iVar1 + 0x24) = 0x3fc00000;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 *)(iVar1 + 0x1c) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
  }
  if (iVar4 != 0) {
    FUN_0059ade0();
  }
LAB_00461042:
  if ((_DAT_007a1e74 & 1) == 0) {
    _DAT_007a1e74 = _DAT_007a1e74 | 1;
    DAT_007a1e70 = 0xaf404040;
  }
  iVar1 = *(int *)(in_stack_00000024 + 0x7c);
  if (*(int *)(unaff_EBP + 0x5c0) != iVar1) {
    if (*(int *)(unaff_EBP + 0x5c0) != 0) {
      FUN_00434c70(0xaf000000);
    }
    *(int *)(unaff_EBP + 0x5c0) = iVar1;
    if (iVar1 != 0) {
      FUN_00434c70(DAT_007a1e70);
    }
  }
  return 1;
}

