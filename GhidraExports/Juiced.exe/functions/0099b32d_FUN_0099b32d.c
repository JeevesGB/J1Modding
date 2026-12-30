// FUN_0099b32d at 0099b32d

/* WARNING: Instruction at (ram,0x0099b366) overlaps instruction at (ram,0x0099b362)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __fastcall FUN_0099b32d(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 *unaff_EDI;
  bool bVar3;
  char cVar4;
  char cVar5;
  undefined6 uVar6;
  undefined4 local_4;
  
  cVar5 = SBORROW4((int)&stack0x00000000,4);
  cVar4 = (int)&local_4 < 0;
  bVar3 = &stack0x00000000 == &DAT_00000004;
  local_4 = param_2;
  uVar6 = FUN_0099b341();
  pcVar2 = (char *)uVar6;
  if (!bVar3 && cVar5 == cVar4) {
    *pcVar2 = *pcVar2 + (char)uVar6;
  }
  uVar1 = in((short)((uint6)uVar6 >> 0x20));
  _DAT_8200c52b = pcVar2;
  *unaff_EDI = uVar1;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar2;
}

