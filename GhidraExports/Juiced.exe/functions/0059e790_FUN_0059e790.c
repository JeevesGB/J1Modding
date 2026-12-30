// FUN_0059e790 at 0059e790

int __fastcall FUN_0059e790(undefined4 *param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  uint uVar3;
  short *psVar4;
  short *psVar5;
  uint uVar6;
  uint *puVar7;
  uint local_10;
  short *local_c;
  int local_8;
  uint local_4;
  
  local_8 = *(int *)(in_EAX + 4);
  iVar2 = *(int *)(local_8 + 4);
  if (iVar2 == 0) {
    return local_8;
  }
  local_c = (short *)*param_1;
  local_10 = param_1[1] - (int)local_c >> 1;
  psVar4 = local_c;
  uVar6 = local_10;
  do {
    iVar1 = *(int *)(iVar2 + 0x10);
    local_4 = *(int *)(iVar2 + 0x14) - iVar1 >> 1;
    puVar7 = &local_10;
    if ((int)local_4 <= (int)uVar6) {
      puVar7 = &local_4;
    }
    uVar3 = 0;
    psVar5 = psVar4;
    if (*puVar7 != 0) {
      do {
        psVar5 = local_c;
        if (*(short *)((int)psVar4 + (iVar1 - (int)local_c)) != *psVar4) {
          uVar3 = (-(uint)(*(ushort *)(iVar1 + uVar3 * 2) < (ushort)local_c[uVar3]) & 0xfffffffe) +
                  1;
          uVar6 = local_10;
          if (uVar3 != 0) goto LAB_0059e81a;
          break;
        }
        uVar3 = uVar3 + 1;
        psVar4 = psVar4 + 1;
        uVar6 = local_10;
      } while (uVar3 < *puVar7);
    }
    if ((int)local_4 < (int)uVar6) {
LAB_0059e847:
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    else {
      uVar3 = (uint)((int)uVar6 < (int)local_4);
LAB_0059e81a:
      if ((int)uVar3 < 0) goto LAB_0059e847;
      local_8 = iVar2;
      iVar2 = *(int *)(iVar2 + 8);
    }
    psVar4 = psVar5;
    if (iVar2 == 0) {
      return local_8;
    }
  } while( true );
}

