// FUN_005c7bb0 at 005c7bb0

int FUN_005c7bb0(uint param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = (int *)(**(code **)(unaff_EBX + 0x20))();
  if (piVar1 == (int *)0x0) {
    return -4;
  }
  uStack_1c = in_stack_0000001c;
  uStack_20 = in_stack_00000014;
  iVar2 = thunk_FUN_00418a2b(param_1,0x101,&DAT_006ed6f8,&DAT_006ed778);
  if (iVar2 == 0) {
    if (*piVar1 == 0) goto LAB_005c7cce;
    iVar2 = thunk_FUN_00418a2b(uStack_1c,0,&DAT_006ed7f8,&DAT_006ed870,unaff_ESI,unaff_EBP,
                               &uStack_20,piVar1);
    if (iVar2 == 0) {
      if ((*unaff_EDI != 0) || (param_1 < 0x102)) {
        (**(code **)(unaff_EBX + 0x24))();
        return 0;
      }
LAB_005c7ca4:
      *(char **)(unaff_EBX + 0x18) = "empty distance tree with lengths";
    }
    else {
      if (iVar2 == -3) {
        *(char **)(unaff_EBX + 0x18) = "oversubscribed distance tree";
        (**(code **)(unaff_EBX + 0x24))();
        return -3;
      }
      if (iVar2 != -5) {
        if (iVar2 == -4) goto LAB_005c7cda;
        goto LAB_005c7ca4;
      }
      *(char **)(unaff_EBX + 0x18) = "incomplete distance tree";
    }
  }
  else {
    if (iVar2 == -3) {
      *(char **)(unaff_EBX + 0x18) = "oversubscribed literal/length tree";
      (**(code **)(unaff_EBX + 0x24))();
      return -3;
    }
    if (iVar2 == -4) goto LAB_005c7cda;
LAB_005c7cce:
    *(char **)(unaff_EBX + 0x18) = "incomplete literal/length tree";
  }
  iVar2 = -3;
LAB_005c7cda:
  (**(code **)(unaff_EBX + 0x24))();
  return iVar2;
}

