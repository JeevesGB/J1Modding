// FUN_004a5732 at 004a5732

void FUN_004a5732(void)

{
  int *piVar1;
  float fVar2;
  int in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 unaff_EBP;
  uint unaff_ESI;
  uint uVar7;
  int iVar8;
  int in_stack_00000014;
  undefined4 *in_stack_00000020;
  
  *(uint *)(in_EAX + 4) = unaff_ESI;
  uVar5 = unaff_ESI;
  uVar6 = unaff_ESI;
  do {
    iVar8 = *(int *)(DAT_00727c20 + 4);
    iVar3 = thunk_FUN_01065520(1,3,0,1);
    if ((iVar3 == 0) && (iVar3 = thunk_FUN_01065520(1,4,0,1), iVar3 == 0)) {
      uVar7 = 0;
    }
    else {
      uVar7 = (9999 < *(int *)(iVar8 + 0xc)) - 1 & 6;
    }
    uVar4 = _rand();
    iVar8 = DAT_00727c20;
    if ((((uVar4 % 10 == 5) && (uVar7 != 0)) && (in_stack_00000020[6] != 8)) &&
       ((int)unaff_ESI < (int)uVar7)) {
      iVar3 = *(int *)(DAT_00727c20 + 4);
      uVar5 = thunk_FUN_01065520(1,3,0,1);
      if ((uVar5 == 0) && (uVar5 = thunk_FUN_01065520(1,4,0,1), uVar5 == 0)) {
        unaff_ESI = 0;
      }
      else {
        unaff_ESI = (9999 < *(int *)(iVar3 + 0xc)) - 1 & 6;
      }
      unaff_EBP = 8;
    }
    if (in_stack_00000020[0x18] == 0) {
      fVar2 = (float)*(int *)(*(int *)(iVar8 + 4) + 0xc);
      if (fVar2 <= 100000.0) {
        if (fVar2 <= 50000.0) goto LAB_004a583d;
        iVar8 = 5;
      }
      else {
        iVar8 = 6;
      }
    }
    else {
LAB_004a583d:
      iVar8 = 0;
    }
    uVar7 = _rand();
    if (((uVar7 % 10 == 5) && (iVar8 != 0)) &&
       ((in_stack_00000020[6] != 0xc && ((int)unaff_ESI < iVar8)))) {
      if (in_stack_00000020[0x18] == 0) {
        fVar2 = (float)*(int *)(*(int *)(DAT_00727c20 + 4) + 0xc);
        if (fVar2 <= 100000.0) {
          if (fVar2 <= 50000.0) goto LAB_004a58a0;
          unaff_ESI = 5;
        }
        else {
          unaff_ESI = 6;
        }
      }
      else {
LAB_004a58a0:
        unaff_ESI = 0;
      }
      uVar5 = 0;
      unaff_EBP = 0xc;
    }
    iVar8 = thunk_FUN_01058130();
    uVar7 = _rand();
    if ((((uVar7 % 10 == 5) && (iVar8 != 0)) && (in_stack_00000020[6] != 9)) &&
       ((int)unaff_ESI < iVar8)) {
      unaff_ESI = thunk_FUN_01058130();
      uVar5 = 0;
      unaff_EBP = 9;
    }
    iVar8 = DAT_00727c20;
    in_stack_00000014 = thunk_FUN_01065520(1,4,0,0);
    if ((in_stack_00000014 == 0) &&
       (in_stack_00000014 = thunk_FUN_01065520(1,3,0,0), in_stack_00000014 == 0)) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iVar8 + 0xc);
      if (*(int *)(iVar8 + 0x58) == 0) {
        iVar8 = 4;
      }
      else if (*(int *)(iVar8 + 0x5c) == 0) {
        iVar8 = 4;
      }
      else {
        iVar8 = (uint)(*(int *)(iVar8 + 0x60) == 0) * 2 + 1;
      }
    }
    uVar7 = _rand();
    iVar3 = DAT_00727c20;
    if (((uVar7 % 10 == 5) && (iVar8 != 0)) &&
       ((in_stack_00000020[6] != 0 && ((int)unaff_ESI < iVar8)))) {
      uVar5 = thunk_FUN_01065520(1,4,0,0);
      if ((uVar5 == 0) && (uVar5 = thunk_FUN_01065520(1,3,0,0), uVar5 == 0)) {
        unaff_ESI = 0;
        unaff_EBP = 0;
      }
      else {
        iVar8 = *(int *)(iVar3 + 0xc);
        if (*(int *)(iVar8 + 0x58) == 0) {
          unaff_ESI = 4;
          unaff_EBP = 0;
        }
        else if (*(int *)(iVar8 + 0x5c) == 0) {
          unaff_ESI = 4;
          unaff_EBP = 0;
        }
        else {
          unaff_EBP = 0;
          unaff_ESI = (uint)(*(int *)(iVar8 + 0x60) == 0) * 2 + 1;
        }
      }
    }
    iVar8 = thunk_FUN_01063ee0();
    uVar7 = _rand();
    if ((((uVar7 % 10 == 5) && (iVar8 != 0)) && (in_stack_00000020[6] != 1)) &&
       ((int)unaff_ESI < iVar8)) {
      unaff_ESI = thunk_FUN_01063ee0();
      unaff_EBP = 1;
    }
    iVar8 = DAT_00727c20;
    in_stack_00000014 = thunk_FUN_01065520(3,2,0,0);
    if (in_stack_00000014 == 0) {
      iVar8 = 0;
    }
    else {
      iVar8 = *(int *)(iVar8 + 0x14);
      if (*(int *)(iVar8 + 0x58) == 0) {
        iVar8 = 4;
      }
      else if (*(int *)(iVar8 + 0x5c) == 0) {
        iVar8 = 3;
      }
      else {
        iVar8 = (-(uint)(*(int *)(iVar8 + 0x60) != 0) & 0xfffffffe) + 2;
      }
    }
    uVar7 = _rand();
    iVar3 = DAT_00727c20;
    if (((uVar7 % 10 == 5) && (iVar8 != 0)) &&
       ((in_stack_00000020[6] != 2 && ((int)unaff_ESI < iVar8)))) {
      uVar5 = thunk_FUN_01065520(3,2,0,0);
      if (uVar5 == 0) {
        unaff_ESI = 0;
      }
      else {
        iVar8 = *(int *)(iVar3 + 0x14);
        if (*(int *)(iVar8 + 0x58) == 0) {
          unaff_ESI = 4;
        }
        else if (*(int *)(iVar8 + 0x5c) == 0) {
          unaff_ESI = 3;
        }
        else {
          unaff_ESI = (-(uint)(*(int *)(iVar8 + 0x60) != 0) & 0xfffffffe) + 2;
        }
      }
      unaff_EBP = 2;
    }
    iVar8 = thunk_FUN_0105c5b0(&stack0x00000014);
    uVar7 = _rand();
    if (((uVar7 % 10 == 5) && (iVar8 != 0)) &&
       ((in_stack_00000020[6] != 10 && ((int)unaff_ESI < iVar8)))) {
      unaff_ESI = thunk_FUN_0105c5b0(&stack0x00000010);
      unaff_EBP = 10;
    }
    iVar8 = thunk_FUN_0106a0a0(&stack0x00000014);
    uVar7 = _rand();
    if ((((uVar7 % 10 == 5) && (iVar8 != 0)) && (in_stack_00000020[6] != 3)) &&
       ((int)unaff_ESI < iVar8)) {
      unaff_ESI = thunk_FUN_0106a0a0(&stack0x00000010);
      unaff_EBP = 3;
    }
    iVar8 = thunk_FUN_010594c0(&stack0x00000014);
    uVar7 = _rand();
    if (((uVar7 % 10 == 5) && (iVar8 != 0)) &&
       ((in_stack_00000020[6] != 4 && ((int)unaff_ESI < iVar8)))) {
      unaff_ESI = thunk_FUN_010594c0(&stack0x00000010);
      unaff_EBP = 4;
    }
    iVar8 = thunk_FUN_010643a0(&stack0x00000014);
    uVar7 = _rand();
    if (((uVar7 % 10 == 5) && (iVar8 != 0)) &&
       ((in_stack_00000020[6] != 5 && ((int)unaff_ESI < iVar8)))) {
      unaff_ESI = thunk_FUN_010643a0(&stack0x00000010);
      unaff_EBP = 5;
    }
    iVar8 = thunk_FUN_0106a5b0();
    uVar7 = _rand();
    if ((((uVar7 % 10 == 5) && (iVar8 != 0)) && (in_stack_00000020[6] != 6)) &&
       ((int)unaff_ESI < iVar8)) {
      unaff_ESI = thunk_FUN_0106a5b0();
      unaff_EBP = 6;
    }
    iVar8 = thunk_FUN_01068030(in_stack_00000020);
    uVar7 = _rand();
    if (((uVar7 % 10 == 5) && (iVar8 != 0)) &&
       ((in_stack_00000020[6] != 7 && ((int)unaff_ESI < iVar8)))) {
      unaff_ESI = thunk_FUN_01068030(in_stack_00000020);
      uVar5 = 0;
      unaff_EBP = 7;
    }
    piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
    uVar4 = -(uint)((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) & 0xfffffffa;
    uVar7 = _rand();
    if (((uVar7 % 10 == 5) && (uVar4 != 0xfffffffa)) &&
       ((in_stack_00000020[6] != 0xb && ((int)unaff_ESI < (int)(uVar4 + 6))))) {
      piVar1 = *(int **)(*(int *)(SUB_0075dc74 + 0x80) + 0x84);
      uVar5 = 0;
      unaff_ESI = (-(uint)((piVar1[1] - *piVar1 & 0xfffffffcU) != 0) & 0xfffffffa) + 6;
      unaff_EBP = 0xb;
    }
    uVar6 = uVar6 + 1;
    if (99 < (int)uVar6) {
      if (in_stack_00000020[5] != 0) {
        *(undefined2 *)
         ((int)in_stack_00000020 + ((in_stack_00000020[0x1a] + 6) * 3 + in_stack_00000020[0x1b]) * 2
         ) = *(undefined2 *)(in_stack_00000020 + 0x17);
        unaff_EBP = 9;
        in_stack_00000020[5] = 0;
        uVar5 = 0;
      }
      in_stack_00000020[7] = unaff_EBP;
      in_stack_00000020[8] = uVar5;
      *in_stack_00000020 = 1;
      return;
    }
  } while( true );
}

