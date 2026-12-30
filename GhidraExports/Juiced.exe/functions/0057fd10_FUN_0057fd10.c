// FUN_0057fd10 at 0057fd10

uint __thiscall FUN_0057fd10(uint *param_1,int param_2,uint param_3,int param_4,byte param_5)

{
  uint uVar1;
  uint uVar2;
  byte *unaff_ESI;
  uint uVar3;
  
  if (param_3 != 0) {
    uVar3 = 1;
    uVar2 = 0;
    if (1 < param_3) {
      do {
        uVar3 = uVar3 * 2 + 1;
      } while (uVar3 < param_3);
    }
    do {
      *unaff_ESI = *(char *)((uint)*unaff_ESI + param_2) + *(char *)(*param_1 + param_4);
      *param_1 = *param_1 + 1;
      if ((uint)param_5 <= *param_1) {
        *param_1 = 0;
        *unaff_ESI = *unaff_ESI + param_5;
      }
      uVar2 = uVar2 + 1;
      uVar1 = *unaff_ESI & uVar3;
      if (0xb < uVar2) {
        uVar1 = uVar1 % param_3;
      }
    } while (param_3 < uVar1);
    return uVar1;
  }
  return 0;
}

