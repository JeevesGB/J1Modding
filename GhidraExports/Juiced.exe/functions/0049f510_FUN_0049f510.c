// FUN_0049f510 at 0049f510

void FUN_0049f510(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  size_t _Size;
  
  if ((param_1 != param_2) && (puVar6 = param_1 + 1, puVar6 != param_2)) {
    _Size = (int)puVar6 - (int)param_1;
    do {
      uVar1 = *puVar6;
      iVar5 = (*param_3)();
      if (iVar5 == 0) {
        iVar5 = (*param_3)();
        puVar4 = (undefined4 *)((int)param_1 + (_Size - 4));
        puVar3 = puVar6;
        while (puVar2 = puVar4, iVar5 != 0) {
          *puVar3 = *puVar2;
          iVar5 = (*param_3)();
          puVar4 = puVar2 + -1;
          puVar3 = puVar2;
        }
        *puVar3 = uVar1;
      }
      else {
        if (0 < (int)_Size) {
          _memmove((void *)((int)puVar6 + (4 - _Size)),param_1,_Size);
        }
        *param_1 = uVar1;
      }
      puVar6 = puVar6 + 1;
      _Size = _Size + 4;
    } while (puVar6 != param_2);
  }
  return;
}

