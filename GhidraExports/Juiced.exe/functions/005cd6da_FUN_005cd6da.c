// FUN_005cd6da at 005cd6da

char * __thiscall FUN_005cd6da(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  bool in_ZF;
  
  if (!in_ZF) {
    do {
      uVar1 = *param_1;
      param_1 = (uint *)((int)param_1 + 1);
      if ((char)uVar1 == '\0') goto LAB_005cd733;
    } while (((uint)param_1 & 3) != 0);
  }
  do {
    do {
      puVar2 = param_1;
      param_1 = puVar2 + 1;
    } while (((*puVar2 ^ 0xffffffff ^ *puVar2 + 0x7efefeff) & 0x81010100) == 0);
    uVar1 = *puVar2;
    if ((char)uVar1 == '\0') {
      return (char *)((int)puVar2 - param_2);
    }
    if ((char)(uVar1 >> 8) == '\0') {
      return (char *)((int)puVar2 + (1 - param_2));
    }
    if ((uVar1 & 0xff0000) == 0) {
      return (char *)((int)puVar2 + (2 - param_2));
    }
  } while ((uVar1 & 0xff000000) != 0);
LAB_005cd733:
  return (char *)((int)param_1 + (-1 - param_2));
}

