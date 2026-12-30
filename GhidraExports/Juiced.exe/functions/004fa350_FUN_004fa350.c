// FUN_004fa350 at 004fa350

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_004fa350(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  void *pvVar6;
  size_t _Size;
  int unaff_retaddr;
  int *local_50;
  _SYSTEMTIME _Stack_4c;
  undefined1 *puStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  undefined1 *puStack_30;
  char acStack_2c [40];
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if (*(int *)(param_1 + 0x1c) != 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + -1;
      uVar2 = puVar1[1];
      if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
        if ((int)uVar2 < 0) {
          (**(code **)*puVar1)();
        }
        else {
          (**(code **)*puVar1)();
        }
      }
    }
    iVar4 = FUN_004fd6c0();
    if (iVar4 != 0) {
      (**(code **)(*local_50 + 4))();
      GetLocalTime(&_Stack_4c);
      FUN_0059c000();
      iVar4 = DAT_0075e02c + 1;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      puStack_3c = (undefined1 *)0x0;
      puStack_38 = (undefined1 *)0x0;
      iStack_34 = DAT_0075e02c;
      if (DAT_0075e02c == DAT_007181d4) {
        DAT_0075e02c = iVar4;
                    /* WARNING: Subroutine does not return */
        __break();
      }
      puStack_30 = (undefined1 *)0x0;
      pcVar3 = acStack_2c;
      do {
        pcVar5 = pcVar3;
        pcVar3 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      _Size = (int)pcVar5 - (int)acStack_2c;
      if (_Size + 1 == 0) {
        DAT_0075e02c = iVar4;
        _puts("basic_string");
                    /* WARNING: Subroutine does not return */
        _abort();
      }
      DAT_0075e02c = iVar4;
      puStack_38 = (undefined1 *)FUN_004eea60();
      puStack_30 = puStack_38 + _Size + 1;
      puStack_3c = puStack_38;
      if (pcVar5 != acStack_2c) {
        pvVar6 = _memmove(puStack_38,acStack_2c,_Size);
        puStack_38 = (undefined1 *)((int)pvVar6 + _Size);
      }
      *puStack_38 = 0;
      (**(code **)(*local_50 + 0x28))();
      if (_Stack_4c._12_4_ != 0) {
        FUN_0059ade0();
      }
      if (0xc < _Stack_4c.wDayOfWeek) {
        _Stack_4c.wDayOfWeek = _Stack_4c.wDayOfWeek - 0xc;
      }
      FUN_0059c000();
      (**(code **)**(undefined4 **)(unaff_retaddr + 0xc))();
      *(int **)(unaff_retaddr + 0x2c) = local_50;
      *(undefined4 *)(unaff_retaddr + 0x24) = 1;
      param_1 = unaff_retaddr;
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar4 = FUN_004fd6c0();
    if (iVar4 != 0) {
      *(int **)(param_1 + 0x2c) = local_50;
    }
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

