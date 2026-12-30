// thunk_FUN_0105deb0 at 004ea280

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_0105deb0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  bool bVar5;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint uStack_9c;
  int iStack_98;
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  int iStack_7c;
  undefined4 auStack_78 [29];
  undefined4 uStack_4;
  
  bVar5 = false;
  uStack_4 = DAT_0070374c;
  iStack_98 = 0x105ded0;
  iVar1 = thunk_FUN_0105de20();
  if (iVar1 == 0) {
    return;
  }
  if ((DAT_0075df6c == 0) || (*(int *)(DAT_0075df6c + 0xc) == 0)) goto LAB_0105df52;
  if (param_1 == 0) {
LAB_0105df48:
    DAT_0075e004 = 0;
  }
  else {
    if ((DAT_0075df64 != 0) && (DAT_0075df68 == 1)) {
      uStack_9c = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100
                  | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 | (uint)(in_ID & 1) * 0x200000 |
                  (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                  (uint)(in_AC & 1) * 0x40000;
      iStack_98 = iVar1;
      iVar2 = FUN_007af270(&DAT_0105638c,&uStack_9c);
      bVar5 = (uStack_9c & 0x400) != 0;
      if (DAT_00727ce0 != iVar2) goto LAB_0105df48;
    }
    if (*(int *)(iVar1 + 0xc0) == 0) {
      DAT_0075e004 = 1;
      _DAT_0075e000 = 0;
    }
  }
LAB_0105df52:
  *(int *)(iVar1 + 0xc0) = param_1;
  iStack_98 = 0x105df61;
  FUN_004e6830();
  iStack_98 = 1;
  uStack_9c = 0x80;
  auStack_84[0] = 0xb;
  puVar3 = (undefined4 *)(iVar1 + 0x48);
  puVar4 = auStack_78;
  for (iVar2 = 0x1d; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + (uint)bVar5 * -2 + 1;
    puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
  }
  uStack_80 = param_2;
  iStack_7c = param_1;
  FUN_00598f30(0xfffffffe,auStack_84);
  return;
}

