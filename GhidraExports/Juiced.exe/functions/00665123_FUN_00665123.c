// FUN_00665123 at 00665123

int __fastcall FUN_00665123(int param_1)

{
  int extraout_ECX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  
  uVar2 = 0;
  uVar3 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    puVar4 = (uint *)(param_1 + 0x450);
    do {
      uVar5 = FUN_00660726(**(uint **)(*(int *)(param_1 + 0x18) + uVar3 * 4) & 0xfff00000);
      iVar1 = (int)((ulonglong)uVar5 >> 0x20);
      if ((((int)uVar5 != 0) || (iVar1 == 0x72100000)) || (iVar1 == 0x11000000)) {
        if (0xb < uVar2) {
          return -1;
        }
        *puVar4 = uVar3;
        uVar2 = uVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      uVar3 = uVar3 + 1;
      param_1 = extraout_ECX;
    } while (uVar3 < *(uint *)(extraout_ECX + 0xc));
  }
  *(uint *)(param_1 + 0x480) = uVar2;
  return 1 << ((byte)uVar2 & 0x1f);
}

