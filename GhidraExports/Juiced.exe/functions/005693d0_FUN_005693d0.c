// FUN_005693d0 at 005693d0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 __thiscall FUN_005693d0(char *param_1,int *param_2,int param_3,char *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;
  byte local_204 [255];
  undefined1 local_105;
  byte local_104 [255];
  undefined1 local_5;
  undefined4 local_4;
  
  local_4 = DAT_0070374c;
  if ((param_2 == (int *)0x0) || (iVar2 = *param_2, iVar2 == 0)) {
    return 2;
  }
  if (*(int *)(iVar2 + 0x108) == 0) {
    if (((*(int *)(iVar2 + 500) == 4) || (param_4 == (char *)0x0)) || (param_1 == (char *)0x0)) {
      FUN_00579ca0();
      return 2;
    }
    _strncpy((char *)local_204,param_4,0x100);
    local_105 = 0;
    if (local_204[0] != 0) {
      pbVar3 = local_204;
      do {
        if (*pbVar3 == 0x5c) {
          *pbVar3 = 0x2f;
        }
        pbVar3 = pbVar3 + 1;
      } while (*pbVar3 != 0);
    }
    _strncpy((char *)local_104,param_1,0x100);
    local_5 = 0;
    if (local_104[0] != 0) {
      pbVar3 = local_104;
      do {
        if (*pbVar3 == 0x5c) {
          *pbVar3 = 0x2f;
        }
        pbVar3 = pbVar3 + 1;
      } while (*pbVar3 != 0);
    }
    if (param_3 == *(int *)(iVar2 + 0x230)) {
      pbVar3 = (byte *)(iVar2 + 0x234);
      pbVar4 = local_204;
      do {
        bVar1 = *pbVar4;
        bVar6 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_0056950c:
          iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_00569511;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar4[1];
        bVar6 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_0056950c;
        pbVar4 = pbVar4 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar5 = 0;
LAB_00569511:
      if (iVar5 == 0) {
        pbVar3 = (byte *)(iVar2 + 0x334);
        pbVar4 = local_104;
        do {
          bVar1 = *pbVar4;
          bVar6 = bVar1 < *pbVar3;
          if (bVar1 != *pbVar3) {
LAB_00569546:
            iVar5 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
            goto LAB_0056954b;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar4[1];
          bVar6 = bVar1 < pbVar3[1];
          if (bVar1 != pbVar3[1]) goto LAB_00569546;
          pbVar4 = pbVar4 + 2;
          pbVar3 = pbVar3 + 2;
        } while (bVar1 != 0);
        iVar5 = 0;
LAB_0056954b:
        if (iVar5 == 0) {
          return 0;
        }
      }
    }
    *(int *)(iVar2 + 0x230) = param_3;
    FUN_00579720(iVar2 + 0x7f2);
    FUN_00579720(iVar2 + 0x9f2);
    FUN_00572f60(param_2,8);
    FUN_00573030(param_2,iVar2 + 0x210,param_3);
    FUN_00572f60(param_2,9);
    FUN_00573030(param_2,iVar2 + 0x210,*(undefined4 *)(iVar2 + 0x1b4));
    FUN_00572f60(param_2,0xc);
    pbVar3 = local_204;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    FUN_00572f60(param_2,(int)pbVar3 - (int)(local_204 + 1));
    FUN_00572f60(param_2,0xb);
    pbVar3 = local_104;
    do {
      bVar1 = *pbVar3;
      pbVar3 = pbVar3 + 1;
    } while (bVar1 != 0);
    FUN_00572f60(param_2,(int)pbVar3 - (int)(local_104 + 1));
    FUN_00572f60(param_2,7);
  }
  return 0;
}

