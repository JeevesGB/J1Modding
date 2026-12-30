// FUN_005467dd at 005467dd

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005467dd(undefined4 param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  int in_EAX;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int unaff_EBX;
  undefined4 *unaff_EBP;
  undefined4 *puVar9;
  float *unaff_ESI;
  int *unaff_EDI;
  bool in_CF;
  bool in_ZF;
  undefined4 *in_stack_00000010;
  float in_stack_00000014;
  int *in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000020;
  undefined4 uStack00000028;
  undefined4 uStack0000002c;
  undefined4 uStack00000030;
  undefined4 uStack00000034;
  float fStack00000038;
  undefined4 in_stack_0000003c;
  float in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_0000004c;
  float in_stack_00000050;
  undefined4 in_stack_00000054;
  undefined4 in_stack_0000005c;
  float in_stack_00000060;
  undefined4 in_stack_00000064;
  undefined4 in_stack_0000006c;
  float in_stack_00000070;
  undefined4 in_stack_00000074;
  int in_stack_00000110;
  int *in_stack_0000011c;
  float in_stack_00000120;
  
  uStack0000002c = *(undefined4 *)(in_EAX + 4);
  uStack00000030 = *(undefined4 *)(in_EAX + 8);
  uStack00000034 = *(undefined4 *)(in_EAX + 0xc);
  fStack00000038 = unaff_ESI[0x1b];
  uStack00000028 = param_1;
  if ((in_CF || in_ZF) || (iVar6 = (**(code **)(*unaff_EDI + 0x58))(&stack0x00000028), iVar6 != 0))
  {
    if (*(int *)(unaff_EBX + 0x2c) == 0) {
      thunk_FUN_0041cffd(in_stack_00000110);
    }
    else {
      piVar8 = *(int **)(in_stack_00000110 + 0x1ac);
      in_stack_00000020 = unaff_EBX;
      if (piVar8 == *(int **)(in_stack_00000110 + 0x1b4)) {
        FUN_0055d3d0(&stack0x00000020,1,1);
      }
      else {
        if (piVar8 != (int *)0x0) {
          *piVar8 = unaff_EBX;
          piVar8[1] = (int)(unaff_ESI + -0xd);
        }
        *(int *)(in_stack_00000110 + 0x1ac) = *(int *)(in_stack_00000110 + 0x1ac) + 8;
      }
    }
  }
  unaff_ESI[-4] = -unaff_ESI[-4];
  *unaff_ESI = -*unaff_ESI;
  unaff_ESI[4] = -unaff_ESI[4];
  unaff_ESI[2] = in_stack_00000014 - unaff_ESI[2];
  piVar8 = in_stack_0000011c;
  do {
    in_stack_00000018 = in_stack_00000018 + 0x33;
    unaff_ESI = unaff_ESI + 0x33;
    in_stack_0000001c = in_stack_0000001c + -1;
    if (in_stack_0000001c == 0) {
LAB_005469ca:
      do {
        puVar9 = unaff_EBP;
        if (puVar9 == (undefined4 *)&stack0x0000008c) {
          DAT_0079d1e0 = 0;
          DAT_0079d230 = 0;
          return;
        }
        pbVar1 = (byte *)puVar9[-1];
        unaff_EBP = puVar9 + -1;
        if (unaff_EBP < in_stack_00000010) {
          in_stack_00000010 = (undefined4 *)0xffffffff;
        }
        if ((*pbVar1 & 1) == 0) {
          if ((in_stack_0000011c[1] & *(uint *)(pbVar1 + *in_stack_0000011c * 4 + 0x3c)) == 0)
          goto LAB_005469ca;
          if (in_stack_00000010 == (undefined4 *)0xffffffff) {
            in_stack_0000004c = *(undefined4 *)(pbVar1 + 0x1c);
            in_stack_0000006c = *(undefined4 *)(pbVar1 + 0x2c);
            in_stack_00000054 = *(undefined4 *)(pbVar1 + 0x24);
            in_stack_00000050 = (in_stack_00000120 + in_stack_00000120) - *(float *)(pbVar1 + 0x30);
            in_stack_00000074 = *(undefined4 *)(pbVar1 + 0x34);
            in_stack_00000070 = (in_stack_00000120 + in_stack_00000120) - *(float *)(pbVar1 + 0x20);
            iVar6 = FUN_00552600();
            if (iVar6 == 0) goto LAB_005469ca;
            if (iVar6 == 1) {
              in_stack_00000010 = unaff_EBP;
            }
          }
          if (*(float *)(pbVar1 + 0x14) <= _DAT_0079d1fc) {
            if (*(float *)(pbVar1 + 0x18) <= _DAT_0079d204) {
              *unaff_EBP = *(undefined4 *)(pbVar1 + 4);
              uVar7 = *(undefined4 *)(pbVar1 + 0x10);
              goto LAB_005469af;
            }
            uVar7 = *(undefined4 *)(pbVar1 + 0x10);
            uVar3 = *(undefined4 *)(pbVar1 + 4);
            *unaff_EBP = *(undefined4 *)(pbVar1 + 0xc);
            uVar2 = *(undefined4 *)(pbVar1 + 8);
            *puVar9 = uVar7;
            puVar9[1] = uVar3;
            puVar9[2] = uVar2;
          }
          else {
            uVar7 = *(undefined4 *)(pbVar1 + 0x10);
            if (*(float *)(pbVar1 + 0x18) <= _DAT_0079d204) {
              uVar3 = *(undefined4 *)(pbVar1 + 4);
              *unaff_EBP = *(undefined4 *)(pbVar1 + 8);
              uVar2 = *(undefined4 *)(pbVar1 + 0xc);
              *puVar9 = uVar3;
              puVar9[1] = uVar7;
              puVar9[2] = uVar2;
            }
            else {
              *unaff_EBP = uVar7;
              uVar7 = *(undefined4 *)(pbVar1 + 4);
LAB_005469af:
              uVar3 = *(undefined4 *)(pbVar1 + 8);
              *puVar9 = *(undefined4 *)(pbVar1 + 0xc);
              puVar9[1] = uVar3;
              puVar9[2] = uVar7;
            }
          }
          unaff_EBP = puVar9 + 3;
          goto LAB_005469ca;
        }
        if ((in_stack_0000011c[1] & *(uint *)(pbVar1 + *in_stack_0000011c * 4 + 0x2c)) == 0)
        goto LAB_005469ca;
        if (in_stack_00000010 == (undefined4 *)0xffffffff) {
          in_stack_0000005c = *(undefined4 *)(pbVar1 + 0xc);
          in_stack_00000064 = *(undefined4 *)(pbVar1 + 0x14);
          in_stack_0000003c = *(undefined4 *)(pbVar1 + 0x1c);
          in_stack_00000060 = (in_stack_00000120 + in_stack_00000120) - *(float *)(pbVar1 + 0x20);
          in_stack_00000044 = *(undefined4 *)(pbVar1 + 0x24);
          in_stack_00000040 = (in_stack_00000120 + in_stack_00000120) - *(float *)(pbVar1 + 0x10);
          iVar6 = FUN_00552600();
          if (iVar6 == 0) goto LAB_005469ca;
          if (iVar6 == 1) {
            in_stack_00000010 = unaff_EBP;
          }
        }
        in_stack_0000001c = *(int *)(pbVar1 + 4);
        in_stack_00000018 = *(int **)(pbVar1 + 8);
      } while (in_stack_0000001c == 0);
      unaff_ESI = (float *)(in_stack_00000018 + 0xe);
      piVar8 = in_stack_0000011c;
    }
    if ((piVar8[1] & in_stack_00000018[*piVar8 + 1]) != 0) {
      fVar4 = _DAT_0079d200 - ((in_stack_00000120 + in_stack_00000120) - unaff_ESI[0x22]);
      fVar4 = ((_DAT_0079d1fc - unaff_ESI[0x21]) * (_DAT_0079d1fc - unaff_ESI[0x21]) +
              fVar4 * fVar4 + (_DAT_0079d204 - unaff_ESI[0x23]) * (_DAT_0079d204 - unaff_ESI[0x23]))
              * _DAT_0075a2ac;
      if ((_DAT_0079d640 * *(float *)(*in_stack_00000018 + 0x10) < fVar4) &&
         (fVar5 = _DAT_0079d640 * *(float *)(*in_stack_00000018 + 0x14),
         fVar4 < fVar5 != (fVar4 == fVar5))) {
        unaff_ESI[-4] = -unaff_ESI[-4];
        *unaff_ESI = -*unaff_ESI;
        unaff_ESI[4] = -unaff_ESI[4];
        unaff_ESI[2] = (in_stack_00000120 + in_stack_00000120) - unaff_ESI[2];
        FUN_00407f40();
        FUN_0041d07f();
        return;
      }
    }
  } while( true );
}

