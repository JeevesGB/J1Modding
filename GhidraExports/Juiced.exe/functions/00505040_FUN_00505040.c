// FUN_00505040 at 00505040

uint __fastcall FUN_00505040(int param_1)

{
  float fVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  uint uVar4;
  undefined2 in_FPUControlWord;
  undefined1 uVar5;
  char local_4;
  
  uVar5 = (undefined1)((ushort)in_FPUControlWord >> 8);
  uVar4 = in_EAX & 0x8000003f;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xffffffc0) + 1;
  }
  cVar2 = FUN_00504cb0(uVar4);
  fVar1 = (float)(int)cVar2 / *(float *)(param_1 + 0x2c);
  if ((DAT_0079d5c8 & 2) == 0) {
    local_4 = (char)(int)ROUND(fVar1);
    return (uint)(ushort)(CONCAT11(uVar5,*(char *)(param_1 + 0x24) + local_4) | 0xc00);
  }
  iVar3 = (int)ROUND(fVar1);
  return CONCAT31((int3)((uint)iVar3 >> 8),*(char *)(param_1 + 0x24) + (char)iVar3);
}

