// FUN_01059270 at 01059270

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_01059270(void)

{
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar5;
  int iStack_b8;
  uint uStack_b4;
  int local_a4;
  int local_a0;
  undefined4 local_98;
  undefined1 local_91;
  undefined4 local_90;
  undefined1 local_8c;
  undefined1 local_8b;
  undefined4 local_88;
  undefined4 local_84;
  int local_80;
  undefined1 local_43;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_c;
  
  uVar4 = DAT_00727c50;
  puVar1 = PTR_PTR_00718068;
  local_c = DAT_0070374c;
  puVar3 = &local_98;
  for (iVar2 = 0x21; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_88 = *(undefined4 *)(PTR_PTR_00718068 + 0x14);
  local_98._1_1_ = 0;
  local_43 = 0;
  local_91 = 0;
  local_8b = PTR_PTR_00718068[0x18];
  local_2c = *(undefined4 *)(PTR_PTR_00718068 + 0x2c);
  local_80 = 0;
  local_a0 = 0;
  local_90 = 0;
  local_8c = 0;
  local_84 = 5000;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (*(int *)(PTR_PTR_00718068 + 0x1c) == 1) {
    iVar2 = *(int *)(PTR_PTR_00718068 + 0x20);
    local_38 = iVar2;
  }
  else {
    iVar2 = *(int *)(PTR_PTR_00718068 + 0x1c) + -2;
    if (iVar2 == 0) {
      local_34 = *(undefined4 *)(PTR_PTR_00718068 + 0x24);
    }
  }
  if (0 < (int)DAT_00727c50) {
    uStack_b4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((int)DAT_00727c50 < 0) * 0x80 | (uint)(DAT_00727c50 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(DAT_00727c50 & 0xff) & 1U) == 0) * 4 |
                (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
    iStack_b8 = iVar2;
    uVar5 = FUN_007af270(&DAT_0105629c,&iStack_b8);
    do {
      iVar2 = *(int *)uVar5;
      local_80 = (int)((ulonglong)uVar5 >> 0x20) +
                 *(int *)(&DAT_00717fd8 + iVar2 * 0xc) + *(int *)(&DAT_00717fd4 + iVar2 * 0xc) +
                 *(int *)(&DAT_00717fd0 + iVar2 * 0xc);
      uVar5 = CONCAT44(local_80,(int *)uVar5 + 6);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  iVar2 = *(int *)(PTR_PTR_0071806c + 0x20);
  puVar3 = (undefined4 *)(puVar1 + 0x40);
  local_80 = local_80 +
             *(int *)(&DAT_00717fd8 + iVar2 * 0xc) + *(int *)(&DAT_00717fd4 + iVar2 * 0xc) +
             *(int *)(&DAT_00717fd0 + iVar2 * 0xc);
  local_a4 = 8;
  do {
    *puVar3 = 0;
    uStack_b4 = 0x10593b3;
    iVar2 = thunk_FUN_01063bb0();
    if (iVar2 != 0) {
      local_a0 = local_a0 + 1;
      *puVar3 = 1;
    }
    puVar3 = puVar3 + 1;
    local_a4 = local_a4 + -1;
  } while (local_a4 != 0);
  return local_a0;
}

