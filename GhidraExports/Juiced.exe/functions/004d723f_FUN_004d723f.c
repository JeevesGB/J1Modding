// FUN_004d723f at 004d723f

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __fastcall FUN_004d723f(int param_1,int param_2)

{
  void *pvVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  undefined2 *_Dst;
  void *pvVar4;
  int unaff_EBX;
  size_t _Size;
  int *unaff_ESI;
  int *piVar5;
  int unaff_EDI;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000024;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  unaff_ESI[1] = param_2;
  unaff_ESI[2] = unaff_EBX;
  unaff_ESI[4] = param_1;
  *unaff_ESI = unaff_EBX;
  unaff_ESI[0xb] = unaff_EBX;
  unaff_ESI[10] = unaff_EBX;
  unaff_ESI[5] = 0x3f333333;
  unaff_ESI[0xc] = in_EAX;
  unaff_ESI[0xd] = in_EAX;
  unaff_ESI[6] = unaff_EBX;
  unaff_ESI[7] = 0x43340000;
  unaff_ESI[8] = -0x3bc20000;
  unaff_ESI[0x13] = 0x3f19999a;
  unaff_ESI[0x11] = unaff_EBX;
  unaff_ESI[0xe] = in_EAX;
  *(int **)(in_stack_00000024 + 0x30) = unaff_ESI;
  piVar5 = *(int **)(unaff_EDI + 0x5c);
  if (piVar5 != *(int **)(unaff_EDI + 0x60)) {
    do {
      unaff_EBX = *piVar5;
      iVar2 = FUN_005cbe06(unaff_EBX + 0x38,"FADEBOX");
      if (iVar2 == 0) goto LAB_004d72b1;
      piVar5 = piVar5 + 1;
    } while (piVar5 != *(int **)(unaff_EDI + 0x60));
    unaff_EBX = 0;
  }
LAB_004d72b1:
  *(int *)(in_stack_00000024 + 0x34) = unaff_EBX;
  pvVar1 = DAT_00766174;
  pvVar4 = DAT_00766170;
  if ((*(int *)(in_stack_0000001c + 0x634) == 0) && (*(int *)(in_stack_00000018 + 0x10) == 2)) {
    uVar12 = 0;
    uVar11 = 1;
    uVar10 = 0;
    uVar9 = 0;
    uVar8 = 0;
    if (DAT_00766178 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    if (DAT_00766178 == DAT_007181d4) {
                    /* WARNING: Subroutine does not return */
      __break();
    }
    uVar3 = ((int)DAT_00766174 - (int)DAT_00766170 >> 1) + 1;
    if ((0x7fffffff < uVar3) || (uVar3 == 0)) {
                    /* WARNING: Subroutine does not return */
      thunk_FUN_0040aef3(0,0,DAT_00766178,0,in_stack_00000028,0,0,0,1,0);
    }
    iVar2 = DAT_00766178;
    _Dst = (undefined2 *)FUN_004eea60(uVar3 * 2);
    puVar7 = _Dst + uVar3;
    puVar6 = _Dst;
    if (pvVar1 != pvVar4) {
      _Size = (int)pvVar1 - (int)pvVar4;
      pvVar4 = _memmove(_Dst,pvVar4,_Size);
      _Dst = (undefined2 *)((int)pvVar4 + _Size);
    }
    *_Dst = 0;
    FUN_005a7f40(1,puVar6,_Dst,iVar2,puVar7,in_stack_00000028,uVar8,uVar9,uVar10,uVar11,uVar12);
    *(undefined4 *)(in_stack_0000001c + 0x634) = 1;
  }
  if (in_stack_0000002c != 0) {
    FUN_0059ade0();
  }
  return 1;
}

