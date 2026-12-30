// FUN_004ff834 at 004ff834

void __fastcall FUN_004ff834(undefined1 *param_1,int param_2)

{
  int in_EAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  int unaff_EBP;
  int unaff_ESI;
  int iVar4;
  undefined1 *_Dst;
  int in_stack_00000010;
  int in_stack_00000014;
  
  do {
    *param_1 = param_1[in_EAX];
    param_1 = param_1 + 1;
    unaff_ESI = unaff_ESI + -1;
  } while (unaff_ESI != 0);
  puVar2 = (undefined1 *)(unaff_EBP + 0x29);
  iVar4 = 0x20;
  do {
    *puVar2 = puVar2[in_EAX];
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar2 = (undefined1 *)(unaff_EBP + 0x49);
  iVar4 = 0x20;
  do {
    *puVar2 = puVar2[in_EAX];
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puVar3 = (undefined2 *)(unaff_EBP + 0x6a);
  iVar4 = 0x10;
  do {
    *puVar3 = *(undefined2 *)((int)puVar3 + in_EAX);
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if ((undefined4 *)(param_2 + 0x8c) != (undefined4 *)(unaff_EBP + 0x8c)) {
    puVar2 = *(undefined1 **)(param_2 + 0x90);
    _Dst = *(undefined1 **)(unaff_EBP + 0x8c);
    for (puVar1 = *(undefined1 **)(param_2 + 0x8c); puVar1 != puVar2; puVar1 = puVar1 + 1) {
      if (_Dst == *(undefined1 **)(unaff_EBP + 0x90)) {
        if (puVar1 != puVar2) {
          thunk_FUN_01067350(puVar1);
          param_2 = in_stack_00000010;
          goto LAB_004ff8f9;
        }
        break;
      }
      *_Dst = *puVar1;
      _Dst = _Dst + 1;
    }
    puVar2 = *(undefined1 **)(unaff_EBP + 0x90);
    if (_Dst != puVar2) {
      _memmove(_Dst,puVar2,1);
      *(int *)(unaff_EBP + 0x90) = (int)(_Dst + (*(int *)(unaff_EBP + 0x90) - (int)puVar2));
      param_2 = in_stack_00000014;
    }
  }
LAB_004ff8f9:
  if (param_2 + 0x9c == unaff_EBP + 0x9c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004093f0();
}

