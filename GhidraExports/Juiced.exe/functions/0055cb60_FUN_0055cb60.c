// FUN_0055cb60 at 0055cb60

void __fastcall FUN_0055cb60(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (*(uint *)(param_1 + 0x60) <= (uint)(*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 4)) {
    iVar2 = *(int *)(param_1 + 8);
    iVar4 = *(uint *)(param_1 + 0x60) * 0x10;
    puVar3 = *(undefined4 **)(iVar4 + -0xc + iVar2);
    if (puVar3 != *(undefined4 **)(iVar4 + -4 + iVar2)) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
      }
      piVar1 = (int *)(iVar4 + iVar2 + -0xc);
      *piVar1 = *piVar1 + 8;
      return;
    }
    FUN_0055d3d0(param_2,1,1);
  }
  return;
}

