// FUN_00537c80 at 00537c80

void FUN_00537c80(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *unaff_ESI;
  
  puVar1 = (undefined4 *)FUN_00407d80();
  puVar2 = (undefined4 *)FUN_00407f40();
  *unaff_ESI = *puVar2;
  unaff_ESI[1] = puVar2[1];
  unaff_ESI[2] = puVar2[2];
  unaff_ESI[3] = puVar2[3];
  unaff_ESI[4] = *puVar1;
  unaff_ESI[5] = puVar1[1];
  unaff_ESI[6] = puVar1[2];
  unaff_ESI[7] = puVar1[3];
  return;
}

