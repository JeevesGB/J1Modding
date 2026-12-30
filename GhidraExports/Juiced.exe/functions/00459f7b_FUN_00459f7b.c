// FUN_00459f7b at 00459f7b

void FUN_00459f7b(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint in_EAX;
  int unaff_EBX;
  int *unaff_EBP;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  bool in_ZF;
  int in_stack_00000018;
  int in_stack_0000001c;
  int *in_stack_00000020;
  undefined4 *in_stack_00000024;
  undefined4 in_stack_00000028;
  int in_stack_0000002c;
  
  if ((in_ZF) || ((in_EAX & 0x40000000) != 0)) {
    if ((int)in_EAX < 0) {
      (**(code **)*unaff_EDI)(0);
    }
    else {
      (**(code **)*unaff_EDI)(1);
    }
  }
  unaff_ESI[1] = unaff_ESI[1] + unaff_EBX;
  uVar1 = unaff_ESI[1];
  if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
    if ((int)uVar1 < 0) {
      (**(code **)*unaff_ESI)(0);
    }
    else {
      (**(code **)*unaff_ESI)(1);
    }
  }
  puVar2 = (undefined4 *)*unaff_EBP;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + unaff_EBX;
    uVar1 = puVar2[1];
    if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
      if ((int)uVar1 < 0) {
        (**(code **)*puVar2)(0);
      }
      else {
        (**(code **)*puVar2)(1);
      }
    }
  }
  *unaff_EBP = 0;
  if (*(int *)(in_stack_0000001c + 4) != 0) {
    in_stack_00000020[4] = (int)in_stack_00000024;
    FUN_0045fb30(&stack0x00000024,*(undefined4 *)(*in_stack_00000020 + (int)in_stack_00000024 * 4),
                 *(undefined4 *)
                  (*(int *)(*(int *)(*(int *)(in_stack_0000001c + 4) + 0x30) + 0x40) + 0x8c),
                 *(undefined4 *)(*(int *)(in_stack_0000001c + 4) + 0xc4),
                 *(undefined4 *)(in_stack_0000001c + 0x34),*(undefined4 *)(in_stack_0000001c + 0x38)
                );
    FUN_00463be0();
    if (in_stack_00000024 != (undefined4 *)0x0) {
      in_stack_00000024[1] = in_stack_00000024[1] + -1;
      uVar1 = in_stack_00000024[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*in_stack_00000024)(0);
        }
        else {
          (**(code **)*in_stack_00000024)(1);
        }
      }
    }
    *(undefined4 *)(*unaff_EBP + 0x34) = in_stack_00000028;
    *(int *)(*unaff_EBP + 0x38) = in_stack_0000002c;
    puVar2 = (undefined4 *)*unaff_EBP;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    in_stack_00000024 = puVar2;
    FUN_0059a910();
    FUN_0059a770(&stack0x00000024);
    if (in_stack_00000020 != (int *)0x0) {
      in_stack_00000020[1] = in_stack_00000020[1] + -1;
      uVar1 = in_stack_00000020[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*in_stack_00000020)(0);
        }
        else {
          (**(code **)*in_stack_00000020)(1);
        }
      }
    }
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + -1;
      uVar1 = puVar2[1];
      if (((uVar1 & 0xfffffff) == 0) || ((uVar1 & 0x40000000) != 0)) {
        if ((int)uVar1 < 0) {
          (**(code **)*puVar2)(0);
        }
        else {
          (**(code **)*puVar2)(1);
        }
      }
    }
    iVar3 = *(int *)(in_stack_00000018 + 8);
    if (iVar3 != 0) {
      FUN_0049a580();
      iVar3 = *(int *)(iVar3 + 0x108);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 8) = *(undefined4 *)(iVar3 + 4);
        *(undefined4 *)(iVar3 + 0x18) = 1;
        *(undefined4 *)(iVar3 + 0x1c) = 0;
        *(undefined4 *)(iVar3 + 0x20) = 0;
        *(undefined4 *)(iVar3 + 0x24) = 0x3fc00000;
      }
    }
    if (in_stack_0000002c == 0) {
      *(undefined4 *)(in_stack_00000018 + 0x4c) = 0;
      FUN_0045ab90();
    }
  }
  return;
}

