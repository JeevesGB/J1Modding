// FUN_00c52290 at 00c52290

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

int __fastcall FUN_00c52290(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_1f40;
  undefined1 local_1f3f;
  char local_1f3a [7990];
  undefined4 uStack_4;
  
  uStack_4 = 0xc5229a;
  puVar3 = &local_1f40;
  if (*(int *)(param_1 + 8) != 3) {
    iVar1 = FUN_00c51930();
    if (iVar1 == 0) {
      iVar1 = CONCAT11(local_1f40,local_1f3f) - 2;
      iVar2 = (int)(iVar1 + (iVar1 >> 0x1f & 7U)) >> 3;
      iVar1 = 0;
      if (0 < iVar2) {
        do {
          if (puVar3[6] == -0x56) {
            iVar1 = (uint)CONCAT21(CONCAT11(puVar3[8],puVar3[9]),puVar3[10]) * 0x100 + -0x1c2 +
                    (uint)(byte)puVar3[0xb];
          }
          iVar2 = iVar2 + -1;
          puVar3 = puVar3 + 8;
        } while (iVar2 != 0);
      }
    }
    return iVar1;
  }
  iVar1 = FUN_00c537a0(param_1,&DAT_00fc0c74);
  return iVar1;
}

