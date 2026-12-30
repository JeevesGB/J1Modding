// FUN_0062a885 at 0062a885

undefined4 __thiscall
FUN_0062a885(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_3 * 100 + *(int *)(param_2 * 100 + 4 + *(int *)(param_1 + 0x2c));
  puVar2 = (undefined4 *)(param_4 * 0x20 + *(int *)(iVar3 + 0x34));
  puVar2[4] = param_6;
  puVar2[2] = iVar3;
  *puVar2 = 1;
  puVar2[3] = param_5;
  *(short *)(puVar2 + 5) = (short)param_2;
  *(short *)((int)puVar2 + 0x16) = (short)param_3;
  iVar1 = *(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_5 + 0x14) * 4);
  if (*(int *)(iVar1 + 0x34) == 0) {
    *(undefined4 **)(iVar1 + 0x34) = puVar2;
  }
  else {
    puVar2[6] = *(undefined4 *)
                 (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_5 + 0x14) * 4) + 0x34)
                 + 0x18);
    puVar2[7] = *(undefined4 *)
                 (*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_5 + 0x14) * 4) + 0x34);
    *(undefined4 **)
     (*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_5 + 0x14) * 4) + 0x34) +
              0x18) + 0x1c) = puVar2;
    *(undefined4 **)
     (*(int *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_5 + 0x14) * 4) + 0x34) + 0x18) =
         puVar2;
  }
  if ((*(byte *)(*(int *)(*(int *)(param_1 + 0xb0) + *(int *)(param_5 + 0x14) * 4) + 0x28) & 1) != 0
     ) {
    puVar2[1] = 1;
    if ((*(int *)(iVar3 + 0x58) != 0xa000000) && (*(int *)(iVar3 + 0x58) != 0xb000000)) {
      *(undefined4 *)(iVar3 + 4) = 1;
    }
  }
  if (((*(byte *)(param_1 + 0x119) & 8) == 0) && (*(int *)(param_1 + 0xb4) != 0)) {
    FUN_0062a357();
  }
  return 0;
}

