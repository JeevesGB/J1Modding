// FUN_005587a0 at 005587a0

void __fastcall FUN_005587a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_4;
  
  *param_1 = &PTR_FUN_006f923c;
  if (param_1[0x13] != 0) {
    FUN_0051cd60(*(undefined4 *)(param_1[2] + 0x204),param_1[0x13]);
    param_1[0x13] = 0;
  }
  if (param_1[0x14] != 0) {
    local_4 = 0;
    if (param_1[0x15] != 0) {
      iVar4 = 0;
      do {
        if (*(int *)(param_1[0x14] + iVar4) != 0) {
          thunk_FUN_00419ca3();
          *(undefined4 *)(iVar4 + param_1[0x14]) = 0;
        }
        puVar1 = *(undefined4 **)(param_1[0x14] + 0x70 + iVar4);
        if (puVar1 != (undefined4 *)0x0) {
          puVar1[1] = puVar1[1] + -1;
          uVar2 = puVar1[1];
          if (((uVar2 & 0xfffffff) == 0) || ((uVar2 & 0x40000000) != 0)) {
            if ((int)uVar2 < 0) {
              (**(code **)*puVar1)(0);
            }
            else {
              (**(code **)*puVar1)(1);
            }
          }
          *(undefined4 *)(param_1[0x14] + 0x70 + iVar4) = 0;
        }
        iVar3 = *(int *)(param_1[0x14] + 0x6c + iVar4);
        if (iVar3 != 0) {
          FUN_0051cd60(*(undefined4 *)(param_1[2] + 0x204),iVar3);
          *(undefined4 *)(param_1[0x14] + 0x6c + iVar4) = 0;
        }
        local_4 = local_4 + 1;
        iVar4 = iVar4 + 0x74;
      } while (local_4 < (uint)param_1[0x15]);
    }
    FUN_0059ade0();
    param_1[0x14] = 0;
  }
  FUN_005579d0();
  return;
}

