// FUN_005c6540 at 005c6540

void __thiscall FUN_005c6540(int param_1,ushort *param_2)

{
  short *psVar1;
  ushort uVar2;
  int iVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_8;
  int local_4;
  
  iVar3 = (int)param_2;
  uVar2 = *(ushort *)(in_EAX + 2);
  iVar5 = 0;
  local_8 = 0xffffffff;
  iVar4 = 7;
  iVar6 = 4;
  if (uVar2 == 0) {
    iVar4 = 0x8a;
    iVar6 = 3;
  }
  *(undefined2 *)(in_EAX + 6 + param_1 * 4) = 0xffff;
  if (-1 < param_1) {
    param_2 = (ushort *)(in_EAX + 6);
    local_4 = param_1 + 1;
    uVar7 = (uint)uVar2;
    do {
      uVar8 = (uint)*param_2;
      iVar5 = iVar5 + 1;
      if ((iVar4 <= iVar5) || (uVar7 != uVar8)) {
        if (iVar5 < iVar6) {
          psVar1 = (short *)(iVar3 + 0xa74 + uVar7 * 4);
          *psVar1 = *psVar1 + (short)iVar5;
        }
        else if (uVar7 == 0) {
          if (iVar5 < 0xb) {
            *(short *)(iVar3 + 0xab8) = *(short *)(iVar3 + 0xab8) + 1;
          }
          else {
            *(short *)(iVar3 + 0xabc) = *(short *)(iVar3 + 0xabc) + 1;
          }
        }
        else {
          if (uVar7 != local_8) {
            psVar1 = (short *)(iVar3 + 0xa74 + uVar7 * 4);
            *psVar1 = *psVar1 + 1;
          }
          *(short *)(iVar3 + 0xab4) = *(short *)(iVar3 + 0xab4) + 1;
        }
        iVar5 = 0;
        local_8 = uVar7;
        if (uVar8 == 0) {
          iVar4 = 0x8a;
          iVar6 = 3;
        }
        else if (uVar7 == uVar8) {
          iVar4 = 6;
          iVar6 = 3;
        }
        else {
          iVar4 = 7;
          iVar6 = 4;
        }
      }
      param_2 = param_2 + 2;
      local_4 = local_4 + -1;
      uVar7 = uVar8;
    } while (local_4 != 0);
  }
  return;
}

