// FUN_0064ef4f at 0064ef4f

int __thiscall FUN_0064ef4f(int param_1,int param_2,uint param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x14) + param_3 * 4);
  iVar3 = *(int *)(*(int *)(param_2 + 0x1c) + (param_5 + param_4 * 4) * 4);
  do {
    if (iVar3 == -1) {
      return -1;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + iVar3 * 4);
    if (*(uint *)(iVar4 + 0x48) < *(uint *)(iVar2 + 0x58)) {
      if (*(uint *)(iVar4 + 0x58) <= *(uint *)(iVar2 + 0x48)) {
        return -1;
      }
      if ((*(int *)(iVar2 + 0x14) == *(int *)(iVar4 + 0x14)) &&
         (*(int *)(iVar2 + 0x18) == *(int *)(iVar4 + 0x14))) {
        return iVar3;
      }
      iVar7 = iVar4;
      param_5 = iVar2;
      if (*(uint *)(iVar2 + 0x48) < *(uint *)(iVar4 + 0x48)) {
        iVar7 = iVar2;
        param_5 = iVar4;
      }
      iVar5 = *(int *)(param_2 + 0x54);
      param_3 = 0;
      iVar8 = *(int *)(iVar7 + 0x74) * 4;
      iVar7 = *(int *)(iVar8 + *(int *)(param_2 + 0x50));
      uVar6 = *(uint *)(iVar8 + *(int *)(param_2 + 0x4c));
      if (uVar6 != 0) {
        do {
          puVar1 = (uint *)(*(int *)(param_2 + 0x58) +
                           *(int *)(iVar5 + iVar7 * 4 + param_3 * 4) * 0xc);
          if (*puVar1 <= *(uint *)(param_5 + 0x48)) break;
          iVar8 = FUN_0064ee9a(*(undefined4 *)(param_5 + 0x14),*(undefined4 *)(param_5 + 0x18),
                               puVar1[1],puVar1[2]);
          if (iVar8 == 0) {
            return iVar3;
          }
          param_3 = param_3 + 1;
        } while (param_3 < uVar6);
      }
    }
    iVar3 = *(int *)(iVar4 + 0x30);
  } while( true );
}

