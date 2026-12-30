// FUN_00453cf5 at 00453cf5

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall FUN_00453cf5(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *unaff_EBX;
  int unaff_ESI;
  int *piVar4;
  int iStack00000010;
  int iStack00000014;
  int iStack00000018;
  undefined2 *in_stack_0000001c;
  undefined2 *in_stack_00000020;
  int iStack0000002c;
  int in_stack_00000078;
  
  iStack00000014 = *(int *)(param_2 + 0x34);
  iStack0000002c = -0x44 - unaff_ESI;
  iStack00000018 = 0;
  piVar4 = (int *)(unaff_ESI + 0x44);
  iStack00000010 = 6;
  do {
    iVar1 = *(int *)(*(int *)(iStack00000014 + 0x10) + 0x1c);
    if (iStack00000018 < *(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20) >> 2) {
      puVar2 = *(undefined2 **)((int)piVar4 + *(int *)(iVar1 + 0x20) + iStack0000002c);
      if (puVar2 != unaff_EBX) {
        iVar1 = *piVar4;
        FUN_005b2390();
        puVar3 = *(undefined2 **)(iVar1 + 0x108);
        if (puVar3 != unaff_EBX) {
          *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar3 + 2);
          *(undefined4 *)(puVar3 + 0xc) = 1;
          *(undefined2 **)(puVar3 + 0xe) = unaff_EBX;
          *(undefined2 **)(puVar3 + 0x10) = unaff_EBX;
          *(undefined4 *)(puVar3 + 0x12) = 0x3fc00000;
        }
        iVar1 = piVar4[0xc];
        FUN_005b2390();
        puVar3 = *(undefined2 **)(iVar1 + 0x108);
        if (puVar3 != unaff_EBX) {
          *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar3 + 2);
          *(undefined4 *)(puVar3 + 0xc) = 1;
          *(undefined2 **)(puVar3 + 0xe) = unaff_EBX;
          *(undefined2 **)(puVar3 + 0x10) = unaff_EBX;
          *(undefined4 *)(puVar3 + 0x12) = 0x3fc00000;
        }
        FUN_0044fce0(&stack0x00000050,*(undefined4 *)(puVar2 + 0x78));
        if (in_stack_0000001c != in_stack_00000020) {
          *in_stack_0000001c = (short)unaff_EBX;
          in_stack_00000020 = in_stack_0000001c;
        }
        FUN_0059c000(&DAT_006eea20,iStack00000010);
        FUN_0040abc0();
        FUN_00429880(DAT_00765c40);
        FUN_0059c000("  (%s)",&stack0x00000050);
        FUN_0040abc0();
        iVar1 = piVar4[6];
        FUN_005b2390();
        puVar3 = *(undefined2 **)(iVar1 + 0x108);
        if (puVar3 != unaff_EBX) {
          *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar3 + 2);
          *(undefined4 *)(puVar3 + 0xc) = 1;
          *(undefined2 **)(puVar3 + 0xe) = unaff_EBX;
          *(undefined2 **)(puVar3 + 0x10) = unaff_EBX;
          *(undefined4 *)(puVar3 + 0x12) = 0x3fc00000;
        }
        if (DAT_0075df6c == unaff_EBX) {
          iVar1 = piVar4[0x12];
          FUN_005b2390();
          puVar3 = *(undefined2 **)(iVar1 + 0x108);
          if (puVar3 != unaff_EBX) {
            *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar3 + 2);
            *(undefined4 *)(puVar3 + 0xc) = 1;
            *(undefined2 **)(puVar3 + 0xe) = unaff_EBX;
            *(undefined2 **)(puVar3 + 0x10) = unaff_EBX;
            *(undefined4 *)(puVar3 + 0x12) = 0x3fc00000;
          }
        }
        else {
          iVar1 = piVar4[0x12];
          if (*(undefined2 **)(iVar1 + 0x10c) != *(undefined2 **)(iVar1 + 0x110)) {
            **(undefined2 **)(iVar1 + 0x10c) = (short)unaff_EBX;
            *(undefined4 *)(iVar1 + 0x110) = *(undefined4 *)(iVar1 + 0x10c);
          }
        }
        puVar3 = *(undefined2 **)(*(int *)**(undefined4 **)(iStack00000014 + 0xc) + 4);
        if ((puVar3 != unaff_EBX) && (puVar2 == *(undefined2 **)(puVar3 + 0x24a))) {
          (**(code **)(*(int *)*piVar4 + 0xc))(1);
          (**(code **)(*(int *)piVar4[0xc] + 0xc))(1);
          (**(code **)(*(int *)piVar4[6] + 0xc))(1);
          (**(code **)(*(int *)piVar4[0x12] + 0xc))(1);
          *(int *)(in_stack_00000078 + 0xbc) = *(int *)(in_stack_00000078 + 0xbc) + 1;
          goto LAB_00454015;
        }
      }
      *(int *)(in_stack_00000078 + 0xbc) = *(int *)(in_stack_00000078 + 0xbc) + 1;
    }
    else {
      iVar1 = *piVar4;
      FUN_0049a580();
      puVar2 = *(undefined2 **)(iVar1 + 0x108);
      if (puVar2 != unaff_EBX) {
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar2 + 2);
        *(undefined4 *)(puVar2 + 0xc) = 1;
        *(undefined2 **)(puVar2 + 0xe) = unaff_EBX;
        *(undefined2 **)(puVar2 + 0x10) = unaff_EBX;
        *(undefined4 *)(puVar2 + 0x12) = 0x3fc00000;
      }
      iVar1 = piVar4[0xc];
      FUN_0049a580();
      puVar2 = *(undefined2 **)(iVar1 + 0x108);
      if (puVar2 != unaff_EBX) {
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar2 + 2);
        *(undefined4 *)(puVar2 + 0xc) = 1;
        *(undefined2 **)(puVar2 + 0xe) = unaff_EBX;
        *(undefined2 **)(puVar2 + 0x10) = unaff_EBX;
        *(undefined4 *)(puVar2 + 0x12) = 0x3fc00000;
      }
      iVar1 = piVar4[6];
      FUN_0049a580();
      puVar2 = *(undefined2 **)(iVar1 + 0x108);
      if (puVar2 != unaff_EBX) {
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar2 + 2);
        *(undefined4 *)(puVar2 + 0xc) = 1;
        *(undefined2 **)(puVar2 + 0xe) = unaff_EBX;
        *(undefined2 **)(puVar2 + 0x10) = unaff_EBX;
        *(undefined4 *)(puVar2 + 0x12) = 0x3fc00000;
      }
      iVar1 = piVar4[0x12];
      FUN_0049a580();
      puVar2 = *(undefined2 **)(iVar1 + 0x108);
      if (puVar2 != unaff_EBX) {
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar2 + 2);
        *(undefined4 *)(puVar2 + 0xc) = 1;
        *(undefined2 **)(puVar2 + 0xe) = unaff_EBX;
        *(undefined2 **)(puVar2 + 0x10) = unaff_EBX;
        *(undefined4 *)(puVar2 + 0x12) = 0x3fc00000;
      }
    }
LAB_00454015:
    if (*(int *)(*(int *)(iStack00000014 + 0x10) + 0xc) -
        *(int *)(*(int *)(iStack00000014 + 0x10) + 8) >> 2 <= iStack00000018) {
      *(undefined4 *)(piVar4[-6] + 0x58) = 1;
      *(undefined4 *)(*piVar4 + 0x58) = 1;
      *(undefined4 *)(piVar4[6] + 0x58) = 1;
      *(undefined4 *)(piVar4[0xc] + 0x58) = 1;
      *(undefined4 *)(piVar4[0x12] + 0x58) = 1;
      *(undefined4 *)(piVar4[0x18] + 0x58) = 1;
    }
    iStack00000010 = iStack00000010 + -2;
    iStack00000018 = iStack00000018 + 1;
    piVar4 = piVar4 + 1;
    if (iStack00000010 < -1) {
      piVar4 = *(int **)(*(int *)(iStack00000014 + 0x10) + 0x1c);
      if (((piVar4[1] - *piVar4 ^ piVar4[9] - piVar4[8]) & 0xfffffffcU) == 0) {
        *(undefined4 *)(in_stack_00000078 + 0x20) = 0x3dcccccd;
      }
      if (in_stack_0000001c != unaff_EBX) {
        FUN_0059ade0();
      }
      return;
    }
  } while( true );
}

