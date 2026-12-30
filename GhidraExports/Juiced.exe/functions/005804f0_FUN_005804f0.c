// FUN_005804f0 at 005804f0

void __thiscall FUN_005804f0(int param_1,short param_2,undefined4 *param_3)

{
  int in_EAX;
  int iVar1;
  short *psVar2;
  short sVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  undefined4 *puVar7;
  short *psVar8;
  int local_8;
  
  uVar6 = DAT_007a32ec;
  iVar1 = in_EAX / (int)DAT_007a32ec;
  param_2 = param_2 + *(short *)(param_1 + 0xe);
  sVar3 = (short)iVar1 + param_2;
  if (0x7fff < (ushort)(*(short *)(param_1 + 0xc) - sVar3)) {
    *(short *)(param_1 + 0xc) = sVar3;
  }
  psVar2 = *(short **)(param_1 + 0x1c);
  psVar5 = (short *)(param_1 + 0x18);
  while (psVar8 = psVar2, psVar8 != (short *)0x0) {
    if (*psVar8 == param_2) {
      return;
    }
    if (0x7fff < (ushort)(param_2 - *psVar8)) break;
    psVar5 = psVar8;
    psVar2 = *(short **)(psVar8 + 2);
  }
  local_8 = 0;
  if (0 < iVar1) {
    do {
      if (DAT_0075c944 == (short *)0x0) {
        psVar2 = _malloc(uVar6 + 0xb);
        uVar6 = DAT_007a32ec;
      }
      else {
        psVar2 = DAT_0075c944;
        DAT_0075c944 = *(short **)(DAT_0075c944 + 2);
      }
      if (psVar2 == (short *)0x0) {
        return;
      }
      *psVar2 = param_2;
      param_2 = param_2 + 1;
      puVar7 = param_3;
      psVar8 = psVar2 + 4;
      for (uVar4 = uVar6 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 *)psVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        psVar8 = psVar8 + 2;
      }
      for (uVar4 = uVar6 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)psVar8 = *(undefined1 *)puVar7;
        puVar7 = (undefined4 *)((int)puVar7 + 1);
        psVar8 = (short *)((int)psVar8 + 1);
      }
      *(undefined4 *)(psVar2 + 2) = *(undefined4 *)(psVar5 + 2);
      *(short **)(psVar5 + 2) = psVar2;
      local_8 = local_8 + 1;
      psVar5 = psVar2;
      param_3 = (undefined4 *)((int)param_3 + uVar6);
    } while (local_8 < iVar1);
  }
  return;
}

