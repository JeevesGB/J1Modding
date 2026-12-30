// FUN_0061cbb8 at 0061cbb8

undefined4 FUN_0061cbb8(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_8;
  
  local_8 = 0;
  if (param_4 != 0) {
    if (param_3 == 0) {
      local_8 = 0x8876086c;
    }
    else {
      iVar1 = FUN_0061af2a(param_2,1);
      if (iVar1 != 0) {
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
          uVar4 = 0;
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
              *(uint *)(param_3 + uVar4 * 4) = (uint)(*(int *)(iVar3 + 0x18) != 0);
            }
            else {
              if ((iVar5 == 1) || (iVar5 == 2)) {
                uVar2 = *(undefined4 *)(iVar3 + 0x18);
              }
              else {
                if (iVar5 != 3) break;
                uVar2 = __ftol();
              }
              *(undefined4 *)(param_3 + uVar4 * 4) = uVar2;
            }
            iVar1 = *(int *)(iVar1 + 0xc);
            uVar4 = uVar4 + 1;
            if (param_4 <= uVar4) {
              return 0;
            }
          } while( true );
        }
      }
      local_8 = 0x8876086c;
    }
  }
  return local_8;
}

