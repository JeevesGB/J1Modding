// FUN_005b2290 at 005b2290

void FUN_005b2290(void)

{
  undefined2 *puVar1;
  undefined4 *unaff_ESI;
  
  *unaff_ESI = 0;
  unaff_ESI[1] = 0;
  unaff_ESI[2] = 0;
  puVar1 = (undefined2 *)FUN_005b24a0(8);
  *unaff_ESI = puVar1;
  unaff_ESI[1] = puVar1;
  unaff_ESI[2] = puVar1 + 8;
  *puVar1 = 0;
  return;
}

