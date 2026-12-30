// FUN_00931400 at 00931400

/* WARNING: Instruction at (ram,0x0093149c) overlaps instruction at (ram,0x00931499)
    */
/* WARNING: Removing unreachable block (ram,0x0093142d) */
/* WARNING: Removing unreachable block (ram,0x009314cf) */
/* WARNING: Removing unreachable block (ram,0x009314db) */
/* WARNING: Removing unreachable block (ram,0x0093147f) */

int FUN_00931400(void)

{
  uint uVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  undefined2 in_SS;
  byte in_ZF;
  byte bVar4;
  byte in_SF;
  byte bVar5;
  byte in_OF;
  byte bVar6;
  byte in_ID;
  byte bVar7;
  undefined1 uStackY_d;
  short sVar8;
  undefined2 uVar9;
  undefined1 uStack_a;
  undefined1 uVar10;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  bVar6 = (in_OF & 1) != 0;
  bVar5 = (in_SF & 1) != 0;
  bVar4 = (in_ZF & 1) != 0;
  bVar7 = (char)((uint)(in_ID & 1) * 0x200000 >> 0x10) != '\0';
  uVar10 = (undefined1)in_SS;
  uStack_7 = (undefined1)((ushort)in_SS >> 8);
  func_0x16e36cb7();
  uVar9 = CONCAT11(uStack_7,uVar10);
  uStack_5 = 0x5b;
  sVar8 = 0xbdd;
  piVar2 = (int *)0x9313d0;
  uVar10 = 0x4a;
  uStack_7 = 0xda;
  uStack_6 = 0x7e;
  do {
    uVar1 = CONCAT13(uStack_5,CONCAT12(uStack_6,CONCAT11(uStack_7,uVar10))) + *piVar2;
    uVar10 = (undefined1)uVar1;
    uStack_7 = (undefined1)(uVar1 >> 8);
    uStack_6 = (undefined1)(uVar1 >> 0x10);
    uStack_5 = (undefined1)(uVar1 >> 0x18);
    piVar2 = piVar2 + 1;
    sVar8 = sVar8 + -1;
  } while (sVar8 != 0);
  if ((bVar4 & 1) != 0 || ((bVar6 & 1) != 0) != ((bVar5 & 1) != 0)) {
    return in_EAX;
  }
  func_0x16e36d59(uVar9,(char)in_EAX,uVar1 | 1);
  iVar3 = (uint)CONCAT12((char)((uint)((char)((uint)(bVar7 & 1) * 0x200000 >> 0x10) != '\0') *
                                0x200000 >> 0x10),uVar9) << 8;
  sVar8 = 0x3c;
  piVar2 = (int *)0x931470;
  uStackY_d = 0x9b;
  uVar9 = 0xa475;
  uStack_a = 0x41;
  do {
    uVar1 = CONCAT13(uStack_a,CONCAT21(uVar9,uStackY_d)) + *piVar2;
    uStackY_d = (undefined1)uVar1;
    uVar9 = (undefined2)(uVar1 >> 8);
    uStack_a = (undefined1)(uVar1 >> 0x18);
    piVar2 = piVar2 + 1;
    sVar8 = sVar8 + -1;
  } while (sVar8 != 0);
  if ((uVar1 & 0xfffffffe) == 0xeb4) {
    return iVar3;
  }
  return iVar3;
}

