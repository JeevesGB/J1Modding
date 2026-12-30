// FUN_005635b6 at 005635b6

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_005635b6(undefined2 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  _union_1226 _Var4;
  byte in_AL;
  u_short uVar5;
  undefined4 uVar6;
  int iVar7;
  char *pcVar8;
  int unaff_EBP;
  _union_1226 *unaff_EDI;
  undefined4 uStack00000010;
  uint in_stack_0000001c;
  undefined1 in_stack_00000020;
  undefined1 uStack00000021;
  undefined1 uStack00000022;
  undefined1 uStack00000023;
  undefined4 in_stack_00000024;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000006c;
  
  if ((((byte)param_1 & in_AL) == 0) ||
     (*(ULONG *)(*(int *)(unaff_EBP + 0x45c) + 0x4e0) != unaff_EDI->S_addr)) {
    if ((in_AL & 1) == 0) {
      pcVar8 = inet_ntoa((in_addr)unaff_EDI->S_un_b);
      iVar7 = 0;
      cVar3 = *pcVar8;
      while (cVar3 != '\0') {
        *(short *)(&stack0x00000020 + iVar7 * 2) = (short)cVar3;
        iVar2 = iVar7 + 1;
        iVar7 = iVar7 + 1;
        cVar3 = pcVar8[iVar2];
      }
      *(undefined2 *)(&stack0x00000020 + iVar7 * 2) = 0;
      uVar6 = FUN_00560b40();
      puVar1 = (undefined4 *)(unaff_EBP + 0x59c);
      *puVar1 = uVar6;
      *(undefined4 *)(unaff_EBP + 0x5a0) = 0;
      *(undefined4 *)(unaff_EBP + 0x5a4) = in_stack_0000006c;
      in_stack_0000001c = in_stack_0000001c & 0xffffff00;
      *(uint *)(unaff_EBP + 0x5a8) = in_stack_0000001c;
      uVar5 = ntohs(unaff_EDI[1].S_un_w.s_w1);
      FUN_0056d1b0(*(undefined4 *)(unaff_EBP + 0x45c),&stack0x00000020,uVar5,*puVar1);
      uVar6 = (**(code **)(**(int **)(unaff_EBP + 0x454) + 0x3c))
                        (*puVar1,1,FUN_004fd680,&LAB_00561750);
      FUN_0056c500(uVar6);
      *(undefined4 *)(unaff_EBP + 0x48c) = 1;
      *(undefined4 *)(unaff_EBP + 0x490) = 0;
      return;
    }
    _Var4.S_un_b = *(_struct_1227 *)unaff_EDI;
    uVar5 = ntohs(unaff_EDI[1].S_un_w.s_w1);
    uVar5 = htons(uVar5);
    uStack00000010 = CONCAT22(uVar5,param_1);
    FUN_00597770();
    iVar7 = FUN_00597680();
    *(int *)(unaff_EBP + 0x5ac) = iVar7;
    iVar7 = DAT_0079d29c + iVar7 * 0x18;
    *(undefined4 *)(iVar7 + 4) = uStack00000010;
    ((_union_1226 *)(iVar7 + 8))->S_un_b = (_struct_1227)_Var4;
    *(undefined4 *)(iVar7 + 0xc) = 0;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    *(undefined4 *)(iVar7 + 0x14) = 1;
    in_stack_00000020 = 0xd2;
    uStack00000021 = 200;
    uStack00000022 = 0x2a;
    uStack00000023 = 0;
    in_stack_00000024 = 1;
    FUN_00560e10();
    FUN_00560e60();
    uVar6 = *(undefined4 *)(unaff_EBP + 0x5ac);
  }
  else {
    uVar5 = (**(code **)(**(int **)(unaff_EBP + 0x454) + 0x40))();
    htons(uVar5);
    FUN_00597770();
    uVar6 = FUN_00597680();
    *(undefined4 *)(unaff_EBP + 0x5ac) = uVar6;
    FUN_00597570();
    in_stack_00000020 = 0xd2;
    uStack00000021 = 200;
    uStack00000022 = 0x2a;
    uStack00000023 = 0;
    in_stack_00000024 = 1;
    FUN_00560e10();
    FUN_00560e60();
    uVar6 = *(undefined4 *)(unaff_EBP + 0x5ac);
  }
  in_stack_00000048 = in_stack_0000006c;
  thunk_FUN_0041d92b(uVar6,1);
  return;
}

