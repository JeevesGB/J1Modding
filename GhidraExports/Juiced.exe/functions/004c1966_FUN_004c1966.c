// FUN_004c1966 at 004c1966

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __thiscall FUN_004c1966(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  char *pcVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined8 uVar15;
  uint uStack00000008;
  int iStack0000000c;
  int iStack0000001c;
  int iStack0000002c;
  int iStack00000034;
  int iStack00000048;
  int iStack0000004c;
  uint uStack00000054;
  int in_stack_00000058;
  int in_stack_00000064;
  char in_stack_00000084;
  undefined4 uStack000000a4;
  int in_stack_000000ac;
  int in_stack_000000b0;
  
  uStack000000a4 = DAT_0070374c;
  FUN_004094b0();
  piVar14 = (int *)(*(undefined4 **)(SUB_0075dc74 + 0x80))[0xb];
  uVar2 = **(undefined4 **)(SUB_0075dc74 + 0x80);
  iStack0000004c = *(int *)(in_stack_000000ac + 0xc);
  uStack00000054 = 0;
  DAT_00727c3c = -1;
  DAT_00727c38 = 0xffffffff;
  uVar3 = piVar14[1];
  DAT_00727c34 = 0;
  iVar9 = *piVar14;
  thunk_FUN_0106a380();
  FUN_004c2670();
  iVar7 = *(int *)(param_1 + 0x7c);
  cVar1 = *(char *)(iVar7 + 0x3b);
  if ((('/' < cVar1) && (cVar1 < '8')) &&
     (piVar8 = *(int **)(param_1 + 0x5c), piVar8 != *(int **)(param_1 + 0x60))) {
    do {
      iVar6 = *piVar8;
      iVar5 = FUN_005cbe06(iVar6 + 0x38,"EnterEventText");
      if (iVar5 == 0) {
        *(undefined4 *)(iVar6 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_1 + 0x60));
  }
  piVar8 = *(int **)(param_1 + 0x5c);
  if (piVar8 != *(int **)(param_1 + 0x60)) {
    do {
      iVar6 = *piVar8;
      iVar5 = FUN_005cbe06(iVar6 + 0x38,"HostEventText");
      if (iVar5 == 0) {
        *(undefined4 *)(iVar6 + 0x58) = 1;
      }
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_1 + 0x60));
  }
  iVar6 = FUN_005a9910("Sel_but");
  cVar1 = *(char *)(iVar7 + 0x3b);
  if ((cVar1 < '0') || ('7' < cVar1)) {
    *(undefined4 *)(iVar6 + 0x58) = 0;
  }
  else {
    *(undefined4 *)(iVar6 + 0x58) = 1;
  }
  thunk_FUN_010680c0();
  iVar7 = FUN_005a9910("EventFee");
  if (*(undefined2 **)(iVar7 + 0x10c) != *(undefined2 **)(iVar7 + 0x110)) {
    **(undefined2 **)(iVar7 + 0x10c) = 0;
    *(undefined4 *)(iVar7 + 0x110) = *(undefined4 *)(iVar7 + 0x10c);
  }
  iVar7 = FUN_005a9910("EventPlayerFee");
  if (*(undefined2 **)(iVar7 + 0x10c) != *(undefined2 **)(iVar7 + 0x110)) {
    **(undefined2 **)(iVar7 + 0x10c) = 0;
    *(undefined4 *)(iVar7 + 0x110) = *(undefined4 *)(iVar7 + 0x10c);
  }
  *(undefined4 *)(in_stack_000000ac + 0x1c) = 0;
  iStack00000034 = 0;
LAB_004c1ae2:
  iStack00000048 = 0;
LAB_004c1af0:
  uVar10 = 0;
  iVar6 = 0;
  uStack00000008 = 0;
  iStack0000000c = 0;
  iVar7 = iStack0000004c;
  if (0 < iStack0000004c) {
    do {
      iVar6 = iVar6 + 1;
      if ((int)(&DAT_00717ed4)[(int)uVar10 % 0xc] <= iVar6) {
        iVar6 = 0;
        uVar10 = uVar10 + 1;
      }
      iVar7 = iVar7 + -1;
      uStack00000008 = uVar10;
      iStack0000000c = iVar6;
    } while (iVar7 != 0);
  }
  FUN_0059c000("D%d-%d",iStack00000048,iStack00000034);
  if ((in_stack_00000084 != '\0') &&
     (piVar8 = *(int **)(param_1 + 0x5c), piVar8 != *(int **)(param_1 + 0x60))) {
    do {
      piVar11 = (int *)*piVar8;
      iVar7 = FUN_005cbe06(piVar11 + 0xe,&stack0x00000084);
      if (iVar7 == 0) goto LAB_004c1b84;
      piVar8 = piVar8 + 1;
    } while (piVar8 != *(int **)(param_1 + 0x60));
  }
  piVar11 = (int *)0x0;
LAB_004c1b84:
  FUN_0059c000(&DAT_006ee9c4,iStack0000000c + 1);
  FUN_0049a580();
  iVar7 = piVar11[0x42];
  if (iVar7 != 0) {
    *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
    *(undefined4 *)(iVar7 + 0x18) = 1;
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x20) = 0;
    *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
  }
  iStack0000004c = iStack0000004c + 1;
  if (piVar11 == *(int **)(param_1 + 0x7c)) {
    uStack00000054 = uStack00000008;
  }
  if ((uStack00000008 & 1) == 0) {
    iStack0000002c = -0x5642f1e;
    iStack0000001c = iStack0000002c;
  }
  else {
    iStack0000001c = -0x5000001;
  }
  piVar11[0x47] = iStack0000001c;
  piVar11[0x54] = iStack0000001c;
  piVar11[4] = 0x329bd0e2;
  piVar11[5] = 0x329bd0e2;
  piVar11[6] = 0x329bd0e2;
  piVar11[8] = (int)((float)*(byte *)((int)piVar11 + 0x13) * 0.003921569);
  piVar11[7] = 0x329bd0e2;
  piVar11[9] = (int)((float)*(byte *)((int)piVar11 + 0x17) * 0.003921569);
  piVar11[10] = (int)((float)*(byte *)((int)piVar11 + 0x1b) * 0.003921569);
  piVar11[0xb] = (int)((float)*(byte *)((int)piVar11 + 0x1f) * 0.003921569);
  if (((int)uStack00000008 < (int)uVar3) || ((uStack00000008 == uVar3 && (iStack0000000c < iVar9))))
  {
    piVar11[0x47] = -0x5c8c8c9;
    piVar11[0x54] = -0x5c8c8c9;
    piVar11[4] = -0x6000000;
    piVar11[5] = -0x6000000;
    piVar11[6] = -0x6000000;
    piVar11[8] = (int)((float)*(byte *)((int)piVar11 + 0x13) * 0.003921569);
    piVar11[7] = -0x6000000;
    piVar11[9] = (int)((float)*(byte *)((int)piVar11 + 0x17) * 0.003921569);
    piVar11[10] = (int)((float)*(byte *)((int)piVar11 + 0x1b) * 0.003921569);
    piVar11[0xb] = (int)((float)*(byte *)((int)piVar11 + 0x1f) * 0.003921569);
    if (0 < iStack00000034) {
      *(undefined4 *)(in_stack_000000ac + 0x14) = 1;
    }
  }
  iVar7 = 0;
  pcVar12 = (char *)((int)piVar14 + 0x17);
LAB_004c1d61:
  if (((pcVar12[-7] == '\0') || (*pcVar12 != iStack0000000c)) ||
     (*(uint *)(pcVar12 + 1) != uStack00000008)) goto LAB_004c1d7b;
  piVar8 = piVar14 + iVar7 * 0x21 + 4;
  if (piVar8 != (int *)0x0) {
    if (*(char *)((int)piVar8 + 0x56) == '\0') {
      iVar7 = thunk_FUN_01069aa0();
      if (iVar7 == 0) {
        piVar11[4] = -0x64830000;
        piVar11[5] = -0x64830000;
        piVar11[6] = -0x64830000;
        piVar11[8] = (int)((float)*(byte *)((int)piVar11 + 0x13) * 0.003921569);
        piVar11[7] = -0x64830000;
        piVar11[9] = (int)((float)*(byte *)((int)piVar11 + 0x17) * 0.003921569);
        piVar11[10] = (int)((float)*(byte *)((int)piVar11 + 0x1b) * 0.003921569);
        fVar4 = (float)*(byte *)((int)piVar11 + 0x1f);
        goto LAB_004c223b;
      }
      if (((in_stack_00000058 == 0) || (in_stack_00000058 == 1)) ||
         ((in_stack_00000058 == 7 || (in_stack_00000058 == 4)))) {
        piVar11[4] = -0x642d2e00;
        piVar11[5] = -0x642d2e00;
        piVar11[6] = -0x642d2e00;
        piVar11[8] = (int)((float)*(byte *)((int)piVar11 + 0x13) * 0.003921569);
        piVar11[7] = -0x642d2e00;
        piVar11[9] = (int)((float)*(byte *)((int)piVar11 + 0x17) * 0.003921569);
        piVar11[10] = (int)((float)*(byte *)((int)piVar11 + 0x1b) * 0.003921569);
        fVar4 = (float)*(byte *)((int)piVar11 + 0x1f);
        goto LAB_004c223b;
      }
      FUN_00434c70(0x9b32ff32);
    }
    else {
      piVar11[4] = -0x64000001;
      piVar11[5] = -0x64000001;
      piVar11[6] = -0x64000001;
      piVar11[8] = (int)((float)*(byte *)((int)piVar11 + 0x13) * 0.003921569);
      piVar11[7] = -0x64000001;
      piVar11[9] = (int)((float)*(byte *)((int)piVar11 + 0x17) * 0.003921569);
      piVar11[10] = (int)((float)*(byte *)((int)piVar11 + 0x1b) * 0.003921569);
      fVar4 = (float)*(byte *)((int)piVar11 + 0x1f);
LAB_004c223b:
      piVar11[0xb] = (int)(fVar4 * 0.003921569);
    }
    iVar7 = DAT_00727c20;
    if (piVar8 == *(int **)(*(int *)(DAT_00727c20 + 0x78) + 0x20)) {
      *(int **)(in_stack_000000ac + 0x1c) = piVar11;
      if (**(int **)(iVar7 + 0x78) != 0) {
        puVar13 = *(undefined4 **)(param_1 + 0x6c);
        if (puVar13 != *(undefined4 **)(param_1 + 0x70)) {
          do {
            (**(code **)(*(int *)*puVar13 + 0xc))(0);
            puVar13 = puVar13 + 1;
          } while (puVar13 != *(undefined4 **)(param_1 + 0x70));
        }
        if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x7c) + 0xc))(0);
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        *(int **)(param_1 + 0x7c) = piVar11;
        (**(code **)(*piVar11 + 0xc))(1);
        iVar7 = DAT_00727c20;
      }
      **(undefined4 **)(iVar7 + 0x78) = 0;
    }
    if (piVar11 == *(int **)(param_1 + 0x7c)) {
      DAT_00727c3c = iStack0000000c;
      DAT_00727c38 = uStack00000008;
      FUN_005a9aa0(param_1,"FLYER",0);
      FUN_004b2d60(uVar2,piVar8,param_1);
      FUN_004c24b0((int)(char)piVar8[3]);
      iVar7 = thunk_FUN_01069aa0();
      if (iVar7 != 0) {
        FUN_005a9a30(param_1,"EnterEventText",0);
        piVar8 = *(int **)(param_1 + 0x5c);
        if (piVar8 == *(int **)(param_1 + 0x60)) {
LAB_004c2343:
          iVar7 = 0;
        }
        else {
          while( true ) {
            iVar7 = *piVar8;
            iVar6 = FUN_005cbe06(iVar7 + 0x38,"Sel_but");
            if (iVar6 == 0) break;
            piVar8 = piVar8 + 1;
            if (piVar8 == *(int **)(param_1 + 0x60)) goto LAB_004c2343;
          }
        }
        *(undefined4 *)(iVar7 + 0x58) = 0;
      }
    }
    goto LAB_004c1e94;
  }
  goto LAB_004c1d8d;
LAB_004c1d7b:
  iVar7 = iVar7 + 1;
  pcVar12 = pcVar12 + 0x84;
  if (0x1d < iVar7) goto LAB_004c1d8d;
  goto LAB_004c1d61;
LAB_004c1d8d:
  if (piVar11 == *(int **)(param_1 + 0x7c)) {
    iVar7 = 0;
    piVar8 = piVar14 + 7;
    do {
      if ((((char)piVar8[-3] != '\0') && ((char)*piVar8 == '\0')) &&
         (*(char *)((int)piVar8 + -0xb) == '\0')) goto LAB_004c1e94;
      iVar7 = iVar7 + 1;
      piVar8 = piVar8 + 0x21;
    } while (iVar7 < 0x1e);
    uVar15 = thunk_FUN_01063ea0();
    uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
    if (((int)uVar15 == 0) &&
       (((int)uVar3 < (int)uVar10 || ((uVar10 == uVar3 && (iVar9 < iStack0000000c)))))) {
      FUN_005a9a30(param_1,"HostEventText",0);
      iVar7 = FUN_005a9910("Sel_but");
      *(undefined4 *)(iVar7 + 0x58) = 0;
      iVar6 = FUN_005a9910("FLYERNOENTRYTEXT2");
      *(undefined4 *)(iVar6 + 0x58) = 0;
      FUN_005b2390();
      iVar7 = *(int *)(iVar6 + 0x108);
      if (iVar7 != 0) {
        *(undefined4 *)(iVar7 + 8) = *(undefined4 *)(iVar7 + 4);
        *(undefined4 *)(iVar7 + 0x18) = 1;
        *(undefined4 *)(iVar7 + 0x1c) = 0;
        *(undefined4 *)(iVar7 + 0x20) = 0;
        *(undefined4 *)(iVar7 + 0x24) = 0x3fc00000;
      }
      *(undefined4 *)(iVar6 + 0x11c) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x150) = 0xffffffff;
      *(undefined4 *)(iVar6 + 0x128) = 1;
      DAT_00727c34 = 1;
      DAT_00727c3c = iStack0000000c;
      DAT_00727c38 = uStack00000008;
    }
  }
LAB_004c1e94:
  if ((iStack0000000c == iVar9) && (uStack00000008 == uVar3)) {
    piVar11[4] = -0x64ff4b01;
    piVar11[5] = -0x64ff4b01;
    piVar11[6] = -0x64ff4b01;
    piVar11[8] = (int)((float)*(byte *)((int)piVar11 + 0x13) * 0.003921569);
    piVar11[7] = -0x64ff4b01;
    piVar11[9] = (int)((float)*(byte *)((int)piVar11 + 0x17) * 0.003921569);
    piVar11[10] = (int)((float)*(byte *)((int)piVar11 + 0x1b) * 0.003921569);
    piVar11[0xb] = (int)((float)*(byte *)((int)piVar11 + 0x1f) * 0.003921569);
    if (in_stack_000000b0 != 0) {
      puVar13 = *(undefined4 **)(param_1 + 0x6c);
      if (puVar13 != *(undefined4 **)(param_1 + 0x70)) {
        do {
          (**(code **)(*(int *)*puVar13 + 0xc))(0);
          puVar13 = puVar13 + 1;
        } while (puVar13 != *(undefined4 **)(param_1 + 0x70));
      }
      if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x7c) + 0xc))(0);
        *(undefined4 *)(param_1 + 0x7c) = 0;
      }
      *(int **)(param_1 + 0x7c) = piVar11;
      (**(code **)(*piVar11 + 0xc))(1);
    }
  }
  iStack00000048 = iStack00000048 + 1;
  if (6 < iStack00000048) goto code_r0x004c1f87;
  goto LAB_004c1af0;
code_r0x004c1f87:
  iStack00000034 = iStack00000034 + 1;
  if (4 < iStack00000034) goto code_r0x004c1f9b;
  goto LAB_004c1ae2;
code_r0x004c1f9b:
  cVar1 = *(char *)(*(int *)(param_1 + 0x7c) + 0x3b);
  if ((cVar1 < '0') || ('7' < cVar1)) {
    piVar14 = *(int **)(param_1 + 0x5c);
    if (piVar14 != *(int **)(param_1 + 0x60)) {
      do {
        iVar9 = *piVar14;
        iVar7 = FUN_005cbe06(iVar9 + 0x38,"Month_Year");
        if (iVar7 == 0) goto LAB_004c2381;
        piVar14 = piVar14 + 1;
      } while (piVar14 != *(int **)(param_1 + 0x60));
    }
    iVar9 = 0;
LAB_004c2381:
    if (*(undefined2 **)(iVar9 + 0x10c) != *(undefined2 **)(iVar9 + 0x110)) {
      **(undefined2 **)(iVar9 + 0x10c) = 0;
      *(undefined4 *)(iVar9 + 0x110) = *(undefined4 *)(iVar9 + 0x10c);
    }
  }
  else {
    iVar9 = FUN_005a9910("Month_Year");
    if (&DAT_0075f0d0 + ((int)uStack00000054 % 0xc) * 4 != &stack0x00000064) {
                    /* WARNING: Subroutine does not return */
      FUN_004093f0();
    }
    FUN_0040abc0();
    FUN_00429880(DAT_00761110);
    FUN_0059c000(&DAT_006f087c,(int)uStack00000054 / 0xc + 1);
    FUN_0040abc0();
    FUN_005b2390();
    iVar9 = *(int *)(iVar9 + 0x108);
    if (iVar9 != 0) {
      *(undefined4 *)(iVar9 + 8) = *(undefined4 *)(iVar9 + 4);
      *(undefined4 *)(iVar9 + 0x18) = 1;
      *(undefined4 *)(iVar9 + 0x1c) = 0;
      *(undefined4 *)(iVar9 + 0x20) = 0;
      *(undefined4 *)(iVar9 + 0x24) = 0x3fc00000;
    }
  }
  if (in_stack_00000064 != 0) {
    FUN_0059ade0();
  }
  return;
}

