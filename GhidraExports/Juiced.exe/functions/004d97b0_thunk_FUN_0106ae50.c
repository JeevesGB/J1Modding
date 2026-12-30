// thunk_FUN_0106ae50 at 004d97b0

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void __fastcall thunk_FUN_0106ae50(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_ECX;
  int *piVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  char *pcStack_44;
  undefined1 *puStack_40;
  char *pcStack_3c;
  undefined4 uStack_38;
  
  uVar1 = DAT_0070374c;
  uStack_38 = 0x106ae75;
  iVar2 = FUN_004a6420();
  iVar2 = iVar2 + 0x1c + *(char *)(iVar2 + 0x55) * 0x38;
  uStack_38 = 0x3f800000;
  if (*(int *)(param_1 + 0x24) == (int)*(char *)(iVar2 + 0x17)) {
    pcStack_3c = "NO";
    puStack_40 = (undefined1 *)0x106aeaa;
    FUN_005a86c0();
    return;
  }
  pcStack_3c = "CLICK";
  puStack_40 = (undefined1 *)0x106aece;
  FUN_005a86c0();
  iVar2 = (int)*(char *)(iVar2 + 0x17);
  puStack_40 = (undefined1 *)0x0;
  if (0 < iVar2) {
    piVar3 = (int *)(param_1 + 0x18);
    while( true ) {
      if (*piVar3 == -1) break;
      puStack_40 = (undefined1 *)((int)puStack_40 + 1);
      piVar3 = piVar3 + 1;
      if (iVar2 <= (int)puStack_40) {
        LOCK();
        UNLOCK();
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x18 + (int)puStack_40 * 4) = uVar1;
    pcStack_44 = (char *)((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                          (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 |
                          (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                          (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
    iVar2 = FUN_007af270(&DAT_01056590,&pcStack_44);
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar2;
    puStack_40 = (undefined1 *)(extraout_ECX + 1);
    pcStack_44 = "selection%d";
    FUN_0059c000();
    puStack_40 = &stack0xffffffd4;
    pcStack_44 = (char *)0x106af71;
    iVar2 = FUN_005a9910();
    *(undefined4 *)(iVar2 + 0x58) = 0;
  }
  return;
}

