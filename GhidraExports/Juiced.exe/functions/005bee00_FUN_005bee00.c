// FUN_005bee00 at 005bee00

undefined4 FUN_005bee00(undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint unaff_EBX;
  uint uVar2;
  int unaff_EDI;
  
  uVar2 = 0;
  do {
    if ((unaff_EBX & 1 << ((byte)uVar2 & 0x1f)) != 0) {
      iVar1 = (*(code *)(&PTR_FUN_0071d720)[uVar2])();
      if (iVar1 != 0) {
        *param_1 = *(undefined4 *)(*(int *)(unaff_EDI + 0x18) + iVar1 * 0x2c);
        *param_2 = uVar2;
        return 0;
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 5);
  *param_1 = 0;
  return 0xc;
}

