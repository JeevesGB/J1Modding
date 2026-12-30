// FUN_0062a821 at 0062a821

uint __thiscall FUN_0062a821(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = -(uint)((uint)(*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x20)) <
                 (uint)(*(int *)(param_1 + 0x20) + 4 + param_2)) & 0x80004005;
  if (-1 < (int)uVar2) {
    puVar3 = (uint *)(param_2 + *(int *)(param_1 + 0x20));
    if (*puVar3 < 2) {
LAB_0062a87d:
      uVar2 = 0x80004005;
    }
    else {
      uVar2 = FUN_0062a7c5(param_2);
      if (-1 < (int)uVar2) {
        for (puVar3 = puVar3 + 1; cVar1 = (char)*puVar3, cVar1 != '\0';
            puVar3 = (uint *)((int)puVar3 + 1)) {
          if ((((cVar1 == '.') || (cVar1 == '@')) || (cVar1 == '[')) || (cVar1 == ']'))
          goto LAB_0062a87d;
        }
      }
    }
  }
  return uVar2;
}

