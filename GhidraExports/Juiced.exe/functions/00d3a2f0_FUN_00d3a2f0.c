// FUN_00d3a2f0 at 00d3a2f0

/* WARNING: Removing unreachable block (ram,0x00d3a3bf) */
/* WARNING: Removing unreachable block (ram,0x00d3a3d5) */
/* WARNING: Removing unreachable block (ram,0x00d3a3f1) */
/* WARNING: Removing unreachable block (ram,0x00d3a41d) */
/* WARNING: Removing unreachable block (ram,0x00d3a3d3) */
/* WARNING: Removing unreachable block (ram,0x00d3a425) */
/* WARNING: Removing unreachable block (ram,0x00d3a481) */
/* WARNING: Removing unreachable block (ram,0x00d3a453) */

undefined4 __thiscall FUN_00d3a2f0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 local_3c;
  undefined1 local_1c [7];
  undefined1 local_15 [5];
  undefined4 local_10;
  undefined4 local_c;
  char local_5;
  
  puVar1 = (undefined4 *)FUN_007b8bf0();
  local_10 = *puVar1;
  local_c = *(undefined4 *)(param_1 + 4);
  local_5 = '\x01';
  while (pcVar2 = (char *)FUN_00d3ad20(local_10), *pcVar2 == '\0') {
    local_c = local_10;
    uVar3 = FUN_00d3ad30(local_10);
    uVar4 = FUN_00d3ae00(param_3,uVar3);
    local_5 = FUN_00d39f20(uVar4,uVar3);
    if (local_5 == '\0') {
      puVar1 = (undefined4 *)FUN_007b82b0(local_10);
      local_3c = *puVar1;
    }
    else {
      puVar1 = (undefined4 *)FUN_00d3ae00(local_10);
      local_3c = *puVar1;
    }
    local_10 = local_3c;
  }
  local_15[0] = 1;
  puVar5 = local_15;
  uVar3 = FUN_00d399f0(local_1c,CONCAT31((int3)((uint)puVar5 >> 8),local_5),local_c,param_3);
  FUN_00d3ae50(uVar3,puVar5);
  return param_2;
}

