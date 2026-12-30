// FUN_009315d0 at 009315d0

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x009316cb) overlaps instruction at (ram,0x009316c7)
    */
/* WARNING: Possible PIC construction at 0x009317ac: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x009317b1) */
/* WARNING: Removing unreachable block (ram,0x009315fd) */
/* WARNING: Removing unreachable block (ram,0x00931609) */
/* WARNING: Removing unreachable block (ram,0x00931714) */
/* WARNING: Removing unreachable block (ram,0x0093166c) */

char * FUN_009315d0(void)

{
  short sVar1;
  undefined2 uVar2;
  char *pcVar3;
  char *in_EAX;
  char *pcVar4;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  char **ppcVar6;
  int *unaff_ESI;
  int *piVar7;
  undefined2 in_SS;
  byte bVar8;
  byte in_TF;
  byte in_AC;
  byte bVar9;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  byte bVar10;
  undefined1 auStack_24 [20];
  undefined4 local_8;
  char *pcStack_4;
  
  local_8._2_2_ =
       (ushort)(in_ID & 1) * 0x20 | (ushort)(in_VIP & 1) * 0x10 | (ushort)(in_VIF & 1) * 8 |
       (ushort)(in_AC & 1) * 4;
  bVar8 = (in_TF & 1) != 0;
  bVar10 = (in_ID & 1) != 0;
  bVar9 = (in_AC & 1) != 0;
  local_8 = CONCAT22(local_8._2_2_,in_SS);
  pcStack_4 = in_EAX;
  func_0x16e36e87();
  pcVar4 = pcStack_4;
  uVar5 = extraout_ECX;
  if ((bVar8 & 1) != 0) {
    uVar5 = 0x7be;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  sVar1 = 0x4dd;
  piVar7 = (int *)0x9315a0;
  pcStack_4 = (char *)0x7cf7c663;
  do {
    ppcVar6 = (char **)*piVar7;
    pcStack_4 = pcStack_4 + (int)ppcVar6;
    piVar7 = piVar7 + 1;
    sVar1 = sVar1 + -1;
  } while (sVar1 != 0);
  pcStack_4 = (char *)((uint)pcStack_4 & 0xfffffffe);
  pcVar3 = pcStack_4;
  pcStack_4 = pcStack_4 + -0x754;
  if (pcStack_4 == (char *)0x0 || (int)pcVar3 < 0x754) {
    if (&stack0x00000000 == (undefined1 *)0x0 || (int)auStack_24 < -0x24) {
      uVar2 = (undefined2)local_8;
      local_8._2_2_ = (ushort)((bVar10 & 1) != 0) * 0x20 | (ushort)((bVar9 & 1) != 0) * 4;
      local_8 = CONCAT22(local_8._2_2_,uVar2);
      pcStack_4 = pcVar4;
      func_0x16e36f9e();
      sVar1 = 0xb32;
      pcVar4 = pcStack_4;
      piVar7 = (int *)0x9316b4;
      pcStack_4 = (char *)0x5b586ada;
      do {
        pcStack_4 = pcStack_4 + *piVar7;
        piVar7 = piVar7 + 1;
        sVar1 = sVar1 + -1;
      } while (sVar1 != 0);
      pcStack_4 = (char *)((uint)pcStack_4 & 0xfffffffe);
      if (pcStack_4 == (char *)0xab4) {
        do {
        } while ((undefined1 *)0x3 < &local_8);
        LOCK();
        UNLOCK();
        LOCK();
        UNLOCK();
        return pcVar4;
      }
      return pcVar4;
    }
    ppcVar6 = &pcStack_4;
  }
  while( true ) {
    local_8 = uVar5;
    *(undefined4 *)((int)ppcVar6 + -4) = uVar5;
    pcStack_4 = *(char **)((int)ppcVar6 + -4);
    if (&local_8 < &DAT_00000004) break;
    uVar5 = 0xc3a20d8a;
  }
  bVar8 = (char *)0xdd8cf4bc < pcStack_4;
  pcStack_4 = pcStack_4 + 0x22730b43;
                    /* WARNING: Call to offcut address within same function */
  func_0x009316a5();
  pcVar4 = (char *)(*unaff_ESI + -0x19ff6d3b + (uint)bVar8);
  *pcVar4 = *pcVar4 + (char)pcVar4;
  LOCK();
  UNLOCK();
  LOCK();
  UNLOCK();
  return pcVar4;
}

