// FUN_004f5716 at 004f5716

undefined4 FUN_004f5716(void)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *unaff_EDI;
  undefined4 in_stack_00000014;
  int *in_stack_0000001c;
  
  iVar4 = FUN_004fbaf0(in_stack_00000014,unaff_EDI);
  if (iVar4 != 0) {
    FUN_004fba10();
    uVar3 = unaff_EDI[0x1a];
    unaff_EDI[1] = unaff_EDI[1] + -1;
    uVar2 = unaff_EDI[1];
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (**(code **)*unaff_EDI)(0);
      }
      else {
        (**(code **)*unaff_EDI)(1);
      }
    }
    iVar4 = *(int *)(*in_stack_0000001c + 4);
    piVar1 = (int *)(iVar4 + 4 + (int)in_stack_0000001c);
    *piVar1 = *piVar1 + -1;
    uVar2 = *(uint *)(iVar4 + 4 + (int)in_stack_0000001c);
    if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
      if ((int)uVar2 < 0) {
        (*(code *)**(undefined4 **)(iVar4 + (int)in_stack_0000001c))(0);
        return uVar3;
      }
      (*(code *)**(undefined4 **)(iVar4 + (int)in_stack_0000001c))(1);
    }
    return uVar3;
  }
  unaff_EDI[1] = unaff_EDI[1] + -1;
  uVar2 = unaff_EDI[1];
  if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
    if ((int)uVar2 < 0) {
      (**(code **)*unaff_EDI)(0);
      return 0;
    }
    (**(code **)*unaff_EDI)(1);
  }
  return 0;
}

