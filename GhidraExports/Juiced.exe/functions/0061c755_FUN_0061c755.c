// FUN_0061c755 at 0061c755

undefined4 FUN_0061c755(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  if (((param_4 == 0) || (param_3 != 0)) && (iVar1 = FUN_0061af2a(param_2,1), iVar1 != 0)) {
    iVar3 = *(int *)(*(int *)(iVar1 + 4) + 0x40) + *(int *)(param_1 + 0x344) +
            *(int *)(iVar1 + 0x18);
    if ((-1 < *(int *)(iVar3 + 4)) && (*(int *)(iVar3 + 4) < 4)) {
      iVar5 = *(int *)(iVar3 + 0x10);
      if ((iVar5 == 0) || (*(int *)(iVar1 + 0x10) != -1)) {
        iVar5 = 1;
      }
      uVar4 = *(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * iVar5;
      if (uVar4 <= param_4) {
        param_4 = uVar4;
      }
      iVar1 = *(int *)(iVar1 + 0x1c);
      if (param_4 == 0) {
        return 0;
      }
      do {
        if (iVar1 == 0) {
          return 0;
        }
        iVar3 = *(int *)(iVar1 + 8);
        iVar5 = *(int *)(iVar3 + 0x10);
        if (iVar5 == 0) {
          if (*(float *)(param_3 + uVar6 * 4) == 0.0) {
            uVar2 = 0;
          }
          else {
            uVar2 = 1;
          }
LAB_0061c82a:
          *(undefined4 *)(iVar3 + 0x18) = uVar2;
        }
        else {
          if ((iVar5 == 1) || (iVar5 == 2)) {
            uVar2 = __ftol();
            goto LAB_0061c82a;
          }
          if (iVar5 != 3) {
            return 0x8876086c;
          }
          *(double *)(iVar3 + 0x18) = (double)*(float *)(param_3 + uVar6 * 4);
        }
        iVar1 = *(int *)(iVar1 + 0xc);
        uVar6 = uVar6 + 1;
        if (param_4 <= uVar6) {
          return 0;
        }
      } while( true );
    }
  }
  return 0x8876086c;
}

