// FUN_006a5aa0 at 006a5aa0

void __fastcall FUN_006a5aa0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int in_EAX;
  byte *pbVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int local_14;
  int local_c;
  uint local_8;
  
  iVar5 = *(int *)(param_2 + 0x1c) << 3;
  FUN_006a56f0(param_1,*(undefined4 *)(in_EAX + 0xf4),*(undefined4 *)(in_EAX + 0x1c));
  iVar1 = *(int *)(param_2 + 0xc);
  local_14 = 0;
  if (0 < iVar1) {
    do {
      puVar4 = *(undefined1 **)(param_3 + local_14 * 4);
      pbVar2 = (byte *)*param_1;
      local_8 = 1;
      if (iVar5 != 0) {
        iVar3 = param_1[1] - (int)pbVar2;
        local_c = iVar5;
        do {
          *puVar4 = (char)((int)((uint)*pbVar2 +
                                pbVar2[1] + local_8 + (uint)pbVar2[iVar3 + 1] + (uint)pbVar2[iVar3])
                          >> 2);
          local_8 = local_8 ^ 3;
          puVar4 = puVar4 + 1;
          pbVar2 = pbVar2 + 2;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
      param_1 = param_1 + 2;
      local_14 = local_14 + 1;
    } while (local_14 < iVar1);
  }
  return;
}

