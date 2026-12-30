// FUN_004f7276 at 004f7276

undefined4 __fastcall FUN_004f7276(undefined4 param_1,int param_2)

{
  int in_EAX;
  uint uVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  
  if (param_2 - *(int *)(in_EAX + 0x314) >> 2 != 0) {
    uVar1 = 0;
    puVar2 = *(undefined4 **)(in_EAX + 0x314);
    do {
      if (**(int **)*puVar2 == unaff_EDI) {
        return (*(undefined4 **)(in_EAX + 0x314))[uVar1];
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < (uint)(*(int *)(in_EAX + 0x318) - *(int *)(in_EAX + 0x314) >> 2));
  }
  return 0;
}

