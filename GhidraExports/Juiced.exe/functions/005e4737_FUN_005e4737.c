// FUN_005e4737 at 005e4737

undefined4 __thiscall FUN_005e4737(int *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
  local_10 = 0;
  local_8 = 0;
  local_c = FUN_00643903("1.0.5",0,FUN_005e4702,FUN_0061f6d5);
  if ((local_c != 0) && (local_10 = FUN_006432c6(), local_10 != 0)) {
    iVar2 = __setjmp3(local_c,0);
    if (iVar2 != 0) {
      uVar5 = 0x80004005;
      goto LAB_005e4915;
    }
    cVar1 = (*param_1 == 0x24) * '\b' + '\b';
    FUN_00643aae(local_c,local_10,param_1[3],param_1[4],cVar1,2,0,0,0);
    FUN_00643a8e(local_c,local_10,0x400199999999999a);
    local_8 = FUN_004eea60();
    if (local_8 != 0) {
      FUN_00643a4b(local_c,param_2,FUN_005e4712,FUN_0061f6d5);
      FUN_006432f3(local_c,local_10);
      local_14 = 0;
      if (cVar1 == '\b') {
        if (param_1[4] != 0) {
          do {
            puVar3 = (undefined4 *)(param_1[0xc] * local_14 + param_1[1]);
            local_18 = 0;
            if (param_1[3] != 0) {
              iVar2 = 0;
              do {
                uVar5 = *puVar3;
                *(char *)(iVar2 + local_8) = (char)((uint)uVar5 >> 0x10);
                local_18 = local_18 + 1;
                *(char *)(iVar2 + 1 + local_8) = (char)((uint)uVar5 >> 8);
                *(char *)(iVar2 + 2 + local_8) = (char)uVar5;
                iVar2 = iVar2 + 3;
                puVar3 = puVar3 + 1;
              } while (local_18 < (uint)param_1[3]);
            }
            FUN_0064399b(local_c,&local_8,1);
            local_14 = local_14 + 1;
          } while (local_14 < (uint)param_1[4]);
        }
      }
      else if (param_1[4] != 0) {
        do {
          uVar6 = 0;
          puVar4 = (undefined1 *)(param_1[0xc] * local_14 + param_1[1]);
          if (param_1[3] != 0) {
            iVar2 = 0;
            do {
              *(undefined1 *)(iVar2 + local_8) = puVar4[1];
              *(undefined1 *)(iVar2 + 1 + local_8) = *puVar4;
              *(undefined1 *)(iVar2 + 2 + local_8) = puVar4[3];
              *(undefined1 *)(iVar2 + 3 + local_8) = puVar4[2];
              *(undefined1 *)(iVar2 + 4 + local_8) = puVar4[5];
              *(undefined1 *)(iVar2 + 5 + local_8) = puVar4[4];
              uVar6 = uVar6 + 1;
              iVar2 = iVar2 + 6;
              puVar4 = puVar4 + 8;
            } while (uVar6 < (uint)param_1[3]);
          }
          FUN_0064399b(local_c,&local_8,1);
          local_14 = local_14 + 1;
        } while (local_14 < (uint)param_1[4]);
      }
      FUN_00643357(local_c,local_10);
      uVar5 = 0;
      goto LAB_005e4915;
    }
  }
  uVar5 = 0x8007000e;
LAB_005e4915:
  if (local_c != 0) {
    FUN_006439c2(&local_c,&local_10);
  }
  FUN_004eead0();
  return uVar5;
}

