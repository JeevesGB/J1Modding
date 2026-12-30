// FUN_00542c60 at 00542c60

int FUN_00542c60(void)

{
  undefined4 *puVar1;
  uint in_EAX;
  uint *unaff_ESI;
  int iVar2;
  uint local_4;
  
  unaff_ESI[1] = in_EAX;
  local_4 = 0;
  if (*unaff_ESI != 0) {
    iVar2 = 0;
    do {
      *(int *)(unaff_ESI[1] + iVar2) =
           DAT_0075e184 + *(int *)(*DAT_0075a2b0 + *(int *)(unaff_ESI[1] + iVar2) * 4) * 0x58;
      if (*(int *)(*(int *)(iVar2 + unaff_ESI[1]) + 0x54) == 0) {
        *(int *)(iVar2 + unaff_ESI[1]) = 0;
        puVar1 = (undefined4 *)(iVar2 + 4 + unaff_ESI[1]);
        puVar1[7] = 0;
        puVar1[6] = 0;
        puVar1[5] = 0;
        puVar1[4] = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        puVar1[1] = 0;
        *puVar1 = 0;
      }
      else {
        FUN_00542bb0();
      }
      local_4 = local_4 + 1;
      iVar2 = iVar2 + 0xcc;
    } while (local_4 < *unaff_ESI);
  }
  return unaff_ESI[1] + *unaff_ESI * 0xcc;
}

