// FUN_004ea9b0 at 004ea9b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004ea9b0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint local_4;
  
  uVar5 = 0;
  if ((DAT_0075df64 != 0) && (DAT_0075df68 == 1)) {
    if ((DAT_00727ce0 != 0) && ((DAT_007691b4 - DAT_007691b0) / 0x208 != 2)) {
      return;
    }
    if (*(int *)(*(int *)(SUB_0075dc74 + 0x6c) + 4) == 6) {
      iVar6 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
      local_4 = 0;
      if ((DAT_007691b4 - DAT_007691b0) / 0x208 + iVar6 != iVar6) {
        iVar4 = 0;
        iVar6 = DAT_007691b0;
        do {
          if (3 < local_4) break;
          if (*(int *)(iVar4 + 0xc0 + iVar6) != 0) {
            local_4 = local_4 + 1;
            *(undefined4 *)(iVar4 + 0xbc + iVar6) = 0;
            iVar6 = DAT_007691b0;
            iVar1 = thunk_FUN_01058cd0();
            if (iVar1 != 0) {
              *(undefined4 *)(iVar1 + 4) = 0;
              iVar6 = DAT_007691b0;
            }
          }
          uVar5 = uVar5 + 1;
          iVar4 = iVar4 + 0x208;
        } while (uVar5 < (uint)((DAT_007691b4 - iVar6) / 0x208));
      }
      goto LAB_004eab7a;
    }
  }
  iVar6 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  local_4 = 0;
  if ((DAT_007691b4 - DAT_007691b0) / 0x208 + iVar6 != iVar6) {
    iVar4 = 0;
    iVar6 = DAT_007691b0;
    do {
      if (*(int *)(iVar4 + 0xc0 + iVar6) != 0) {
        *(undefined4 *)(iVar4 + 0xbc + iVar6) = 0;
        iVar1 = DAT_007691a4 - (int)DAT_007691a0 >> 0x1f;
        iVar3 = (DAT_007691a4 - (int)DAT_007691a0) / 0xc + iVar1;
        uVar5 = 0;
        iVar6 = DAT_007691b0;
        if (iVar3 != iVar1) {
          piVar2 = DAT_007691a0;
          do {
            if (*piVar2 == *(int *)(iVar4 + DAT_007691b0)) {
              if (DAT_007691a0 + uVar5 * 3 != (int *)0x0) {
                (DAT_007691a0 + uVar5 * 3)[1] = 0;
                iVar6 = DAT_007691b0;
              }
              break;
            }
            uVar5 = uVar5 + 1;
            piVar2 = piVar2 + 3;
          } while (uVar5 < (uint)(iVar3 - iVar1));
        }
      }
      local_4 = local_4 + 1;
      iVar4 = iVar4 + 0x208;
    } while (local_4 < (uint)((DAT_007691b4 - iVar6) / 0x208));
  }
LAB_004eab7a:
  FUN_004e9a60();
  iVar6 = DAT_007691b4 - DAT_007691b0 >> 0x1f;
  uVar5 = 0;
  if ((DAT_007691b4 - DAT_007691b0) / 0x208 + iVar6 != iVar6) {
    iVar6 = 0;
    do {
      *(undefined4 *)(iVar6 + 0xd8 + DAT_007691b0) = *(undefined4 *)(iVar6 + 0xc4 + DAT_007691b0);
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0x208;
    } while (uVar5 < (uint)((DAT_007691b4 - DAT_007691b0) / 0x208));
  }
  iVar6 = DAT_007691a4 - (int)DAT_007691a0 >> 0x1f;
  uVar5 = 0;
  if ((DAT_007691a4 - (int)DAT_007691a0) / 0xc + iVar6 != iVar6) {
    iVar6 = 0;
    do {
      FUN_004e82d0(*(undefined4 *)(iVar6 + (int)DAT_007691a0),
                   *(undefined4 *)(iVar6 + 4 + (int)DAT_007691a0));
      uVar5 = uVar5 + 1;
      iVar6 = iVar6 + 0xc;
    } while (uVar5 < (uint)((DAT_007691a4 - (int)DAT_007691a0) / 0xc));
  }
  _DAT_0075dff8 = 0;
  _DAT_0075dffc = 0;
  DAT_0075e004 = 0;
  DAT_0075df70 = 9;
  FUN_004e6630();
  return;
}

