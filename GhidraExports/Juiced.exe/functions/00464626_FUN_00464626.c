// FUN_00464626 at 00464626

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __fastcall FUN_00464626(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int in_EAX;
  int extraout_EDX;
  int iVar2;
  uint unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  uint in_stack_00000014;
  uint in_stack_00000024;
  uint in_stack_00000034;
  uint in_stack_00000044;
  uint uStack00000058;
  uint uVar3;
  undefined4 in_stack_ffffffd8;
  uint uVar4;
  undefined4 in_stack_ffffffdc;
  uint uVar5;
  undefined4 in_stack_ffffffe0;
  uint uVar6;
  undefined4 in_stack_ffffffe4;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
  uStack00000058 = in_EAX + param_2;
  if (uStack00000058 < 0x18) {
    if ((&DAT_00766fd4)[uStack00000058] != unaff_EBX) {
      uVar1 = (&DAT_006eca00)[uStack00000058];
      if (uVar1 == param_2) {
        switch(uStack00000058) {
        case 4:
          FUN_00409510();
          FUN_00461210(&stack0x00000014);
          puVar8 = (undefined4 *)FUN_004665b0(DAT_00767050);
          FUN_00429880(*puVar8);
          if (in_stack_00000044 != unaff_EBX) {
            FUN_0059ade0();
          }
          FUN_00461210(&stack0x00000014);
          FUN_00461210(&stack0x00000014);
          FUN_00429880(DAT_007647b0);
          if (*(int *)(unaff_EDI + 0x4c) != *(int *)(unaff_EDI + 0x2c)) {
            puVar11 = &DAT_00766fc0;
            uVar1 = unaff_EBX;
            uVar10 = unaff_EBX;
            uVar3 = unaff_EBX;
            uVar4 = unaff_EBX;
            uVar5 = unaff_EBX;
            FUN_00429e20();
            uVar13 = FUN_005a7f40(unaff_EBX,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                                  in_stack_ffffffe4,uVar1,uVar10,puVar11,uVar3,uVar4,uVar5);
            *(undefined4 *)(unaff_EDI + 0x4c) = uVar13;
            _DAT_00766fb8 = 0xffffffff;
            DAT_00766fbc = 0xffffffff;
            _DAT_00767040 = 0xffffffff;
            _DAT_00766fc0 = unaff_EBX;
            _DAT_00766fc4 = unaff_EBX;
            _DAT_00766fc8 = unaff_EBX;
          }
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = unaff_EBX;
          if (in_stack_00000014 != unaff_EBX) {
            FUN_0059ade0();
          }
          break;
        default:
                    /* WARNING: Subroutine does not return */
          __break();
        case 9:
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = param_2;
          break;
        case 10:
          if (*(int *)(unaff_EDI + 0x40) != *(int *)(unaff_EDI + 0x2c)) {
            uVar1 = unaff_EBX;
            uVar10 = unaff_EBX;
            uVar3 = unaff_EBX;
            uVar4 = unaff_EBX;
            uVar5 = unaff_EBX;
            uVar6 = unaff_EBX;
            FUN_00409510();
            uVar13 = FUN_005a7f40(unaff_EBX,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                                  in_stack_ffffffe4,uVar1,uVar10,uVar3,uVar4,uVar5,uVar6);
            *(undefined4 *)(unaff_EDI + 0x40) = uVar13;
            param_2 = 1;
          }
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = param_2;
          break;
        case 0xc:
          uVar10 = unaff_EBX;
          (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x10))();
          uVar12 = 1;
          (**(code **)(**(int **)(SUB_0075dc74 + 100) + 0x28))(1);
          uVar13 = *(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x54);
          uVar1 = unaff_EBX;
          func_0x0046bc10(uVar13);
          iVar2 = SUB_0075dc74;
          if (*(uint *)(*(int *)(SUB_0075dc74 + 0x38) + 8) != unaff_EBX) {
            FUN_005a8850(*(undefined4 *)(*(int *)(SUB_0075dc74 + 100) + 0x58));
            iVar2 = extraout_EDX;
          }
          uVar9 = *(undefined4 *)(*(int *)(iVar2 + 100) + 0x5c);
          func_0x00463c30(uVar9);
          *(uint *)(*(int *)(SUB_0075dc74 + 100) + 0x38) = unaff_EBX;
          uVar3 = unaff_EBX;
          uVar4 = unaff_EBX;
          uVar5 = unaff_EBX;
          uVar6 = unaff_EBX;
          uVar7 = unaff_EBX;
          FUN_00409510();
          FUN_005a7f40(unaff_EBX,uVar3,uVar4,uVar5,uVar6,uVar7,uVar9,uVar13,uVar1,uVar12,uVar10);
          _DAT_00766fb8 = 0xffffffff;
          DAT_00766fbc = 0xffffffff;
          _DAT_00767040 = 0xffffffff;
          _DAT_00766fc0 = unaff_EBX;
          _DAT_00766fc4 = unaff_EBX;
          _DAT_00766fc8 = unaff_EBX;
          *(undefined4 *)(unaff_EDI + 0x20) = 1;
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = unaff_EBX;
          break;
        case 0xd:
          if (*(int *)(unaff_EDI + 0x40) == *(int *)(unaff_EDI + 0x2c)) {
            *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x48) = param_2;
          }
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = unaff_EBX;
          break;
        case 0x10:
          if (*(int *)(unaff_EDI + 0x2c) != *(int *)(unaff_EDI + 0x50)) {
            puVar11 = &DAT_00766fc0;
            uVar1 = unaff_EBX;
            uVar10 = unaff_EBX;
            uVar3 = unaff_EBX;
            uVar4 = unaff_EBX;
            uVar5 = unaff_EBX;
            FUN_00409510();
            uVar13 = FUN_005a7f40(unaff_EBX,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                                  in_stack_ffffffe4,uVar1,uVar10,puVar11,uVar3,uVar4,uVar5);
            *(undefined4 *)(unaff_EDI + 0x50) = uVar13;
            _DAT_00766fb8 = 0xffffffff;
            DAT_00766fbc = 0xffffffff;
            _DAT_00767040 = 0xffffffff;
            _DAT_00766fc0 = unaff_EBX;
            _DAT_00766fc4 = unaff_EBX;
            _DAT_00766fc8 = unaff_EBX;
          }
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = unaff_EBX;
          break;
        case 0x11:
          if (*(int *)(unaff_EDI + 0x40) == *(int *)(unaff_EDI + 0x2c)) {
            uVar1 = unaff_EBX;
            uVar10 = unaff_EBX;
            uVar3 = unaff_EBX;
            uVar4 = unaff_EBX;
            uVar5 = unaff_EBX;
            uVar6 = unaff_EBX;
            FUN_00409510();
            uVar13 = FUN_005a7f40(unaff_EBX,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                                  in_stack_ffffffe4,uVar1,uVar10,uVar3,uVar4,uVar5,uVar6);
            *(undefined4 *)(unaff_EDI + 0x2c) = uVar13;
            _DAT_00766fb8 = 0xffffffff;
            DAT_00766fbc = 0xffffffff;
            _DAT_00767040 = 0xffffffff;
            _DAT_00766fc0 = 1;
            _DAT_00766fc4 = unaff_EBX;
            _DAT_00766fc8 = unaff_EBX;
          }
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = unaff_EBX;
          break;
        case 0x13:
          uVar1 = unaff_EBX;
          uVar10 = unaff_EBX;
          uVar3 = unaff_EBX;
          uVar4 = unaff_EBX;
          uVar5 = unaff_EBX;
          uVar6 = unaff_EBX;
          FUN_00409510();
          FUN_005a7f40(unaff_EBX,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                       in_stack_ffffffe4,uVar1,uVar10,uVar3,uVar4,uVar5,uVar6);
          _DAT_00766fb8 = 0xffffffff;
          DAT_00766fbc = 0xffffffff;
          _DAT_00767040 = 0xffffffff;
          _DAT_00766fc0 = 1;
          _DAT_00766fc4 = unaff_EBX;
          _DAT_00766fc8 = unaff_EBX;
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = unaff_EBX;
          *(undefined4 *)(unaff_EDI + 0x14) = 1;
        }
      }
      else if (uVar1 == 2) {
        if (uStack00000058 == 6) {
          if (*(int *)(unaff_EDI + 0x34) != *(int *)(unaff_EDI + 0x2c)) {
            FUN_00409510();
            FUN_00461210(&stack0x00000024);
            uVar13 = 1;
            puVar8 = &DAT_00766fbc;
            uVar1 = unaff_EBX;
            uVar10 = unaff_EBX;
            uVar3 = unaff_EBX;
            uVar4 = unaff_EBX;
            FUN_00429e20();
            uVar13 = FUN_005a7f40(unaff_EBX,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                                  in_stack_ffffffe4,puVar8,uVar1,uVar10,uVar3,uVar13,uVar4);
            *(undefined4 *)(unaff_EDI + 0x34) = uVar13;
            *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = unaff_EBX;
            if (in_stack_00000024 != unaff_EBX) {
              FUN_0059ade0();
            }
          }
        }
        else {
          if (*(int *)(unaff_EDI + 0x38) != *(int *)(unaff_EDI + 0x2c)) {
            uVar13 = 1;
            puVar8 = &DAT_00766fbc;
            uVar1 = unaff_EBX;
            uVar10 = unaff_EBX;
            uVar3 = unaff_EBX;
            uVar4 = unaff_EBX;
            FUN_00409510();
            uVar13 = FUN_005a7f40(unaff_EBX,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                                  in_stack_ffffffe4,puVar8,uVar1,uVar10,uVar3,uVar13,uVar4);
            *(undefined4 *)(unaff_EDI + 0x38) = uVar13;
          }
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = unaff_EBX;
        }
      }
      else if (((uVar1 == unaff_EBX) && (uStack00000058 != param_2)) && (uStack00000058 != 3)) {
        if (*(uint *)(unaff_EDI + 0x5c) < 0xf) {
          *(uint *)(unaff_EDI + 0x5c) = *(uint *)(unaff_EDI + 0x5c) + 1;
        }
        else {
          if (*(int *)(unaff_EDI + 0x44) != *(int *)(unaff_EDI + 0x2c)) {
            FUN_00409510();
            iVar2 = unaff_EDI + 0x14;
            uVar1 = unaff_EBX;
            uVar10 = unaff_EBX;
            uVar3 = unaff_EBX;
            uVar4 = unaff_EBX;
            uVar5 = unaff_EBX;
            FUN_00429e20();
            uVar13 = FUN_005a7f40(unaff_EBX,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                                  in_stack_ffffffe4,uVar1,uVar10,iVar2,uVar3,uVar4,uVar5);
            *(undefined4 *)(unaff_EDI + 0x44) = uVar13;
            *(uint *)(unaff_EDI + 0x5c) = unaff_EBX;
            if (in_stack_00000034 != unaff_EBX) {
              FUN_0059ade0();
            }
          }
          *(uint *)(*(int *)(unaff_EBP + 0x40) + 0x110) = unaff_EBX;
        }
      }
    }
    uVar1 = FUN_00408eaa();
    return uVar1;
  }
  return param_2;
}

