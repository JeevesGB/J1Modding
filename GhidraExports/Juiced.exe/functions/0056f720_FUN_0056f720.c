// FUN_0056f720 at 0056f720

char __fastcall FUN_0056f720(int *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_EAX;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 local_4;
  
  iVar6 = *param_1;
  iVar3 = *(int *)(iVar6 + 0xc);
  if (iVar3 == 0) {
    return '\x01';
  }
  if ((*(int *)(*(int *)(in_EAX + 0x10c) + 0xc) == 0) && (*(int *)(iVar6 + 0x10) != 0)) {
    pcVar8 = *(char **)(iVar6 + 8);
    cVar2 = *pcVar8;
    local_4 = (int *)0x303025;
    while (uVar4 = (uint)cVar2, uVar4 != 0) {
      iVar6 = FUN_005cade0("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_@-.*",
                           uVar4);
      uVar5 = local_4;
      if (iVar6 == 0) {
        if (uVar4 == 0x20) {
          FUN_0056fe60(0x2b);
        }
        else {
          uVar9 = uVar4 & 0x8000000f;
          if ((int)uVar9 < 0) {
            uVar9 = (uVar9 - 1 | 0xfffffff0) + 1;
          }
          local_4._3_1_ = SUB41(uVar5,3);
          local_4._0_3_ =
               CONCAT12("0123456789ABCDEF"[uVar9],
                        CONCAT11("0123456789ABCDEF"[(int)(uVar4 + ((int)uVar4 >> 0x1f & 0xfU)) >> 4]
                                 ,(undefined1)local_4));
          FUN_0056fd30(&local_4);
        }
      }
      else {
        FUN_0056fe60(uVar4);
      }
      pcVar1 = pcVar8 + 1;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    }
    return '\x01';
  }
  iVar6 = param_1[1];
  local_4 = param_1;
  iVar7 = FUN_005700b0();
  if (iVar7 == -1) {
    return '\0';
  }
  param_1[1] = param_1[1] + iVar7;
  return (iVar7 != iVar3 - iVar6) + '\x01';
}

