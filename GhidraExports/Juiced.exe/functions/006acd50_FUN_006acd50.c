// FUN_006acd50 at 006acd50

void FUN_006acd50(int param_1,int param_2,ushort *param_3,int *param_4,int param_5)

{
  *(undefined1 *)(param_5 + *param_4) =
       *(undefined1 *)
        (((int)((uint)**(ushort **)(param_2 + 0x50) * (uint)*param_3 + 4) >> 3 & 0x3ffU) + 0x80 +
        *(int *)(param_1 + 0x148));
  return;
}

