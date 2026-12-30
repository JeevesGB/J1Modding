// __isindst_lk at 005d387b

/* Library Function - Single Match
    __isindst_lk
   
   Library: Visual Studio 2003 Release */

bool __isindst_lk(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *unaff_EBX;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  if (DAT_007038d4 == 0) {
    return false;
  }
  iVar1 = unaff_EBX[5];
  if ((iVar1 != DAT_00703968) || (iVar1 != DAT_00703974)) {
    if (DAT_00724c2c == 0) {
      cvtdate(1,1,iVar1,1,0,0,0,0,0);
      cvtdate(0,1,iVar1,5,0,0,0,0,0);
    }
    else {
      if (DAT_00724c18 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_00724c1e;
      }
      else {
        uVar5 = DAT_00724c1c;
        uVar4 = DAT_00724c1e;
        uVar6 = 0;
      }
      cvtdate(1,DAT_00724c18 == 0,iVar1,uVar4,uVar5,uVar6,DAT_00724c22,DAT_00724c24,DAT_00724c26);
      if (DAT_00724bc4 != 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar6 = DAT_00724bca;
      }
      else {
        uVar5 = DAT_00724bc8;
        uVar4 = DAT_00724bca;
        uVar6 = 0;
      }
      cvtdate(0,DAT_00724bc4 == 0,iVar1,uVar4,uVar5,uVar6,DAT_00724bce,DAT_00724bd0,DAT_00724bd2);
    }
  }
  iVar1 = unaff_EBX[7];
  if (DAT_0070396c < DAT_00703978) {
    if ((iVar1 < DAT_0070396c) || (DAT_00703978 < iVar1)) {
      return false;
    }
    if ((DAT_0070396c < iVar1) && (iVar1 < DAT_00703978)) {
      return true;
    }
  }
  else {
    if (iVar1 < DAT_00703978) {
      return true;
    }
    if (DAT_0070396c < iVar1) {
      return true;
    }
    if ((DAT_00703978 < iVar1) && (iVar1 < DAT_0070396c)) {
      return false;
    }
  }
  iVar3 = ((unaff_EBX[2] * 0x3c + unaff_EBX[1]) * 0x3c + *unaff_EBX) * 1000;
  if (iVar1 == DAT_0070396c) {
    bVar2 = DAT_00703970 <= iVar3;
  }
  else {
    bVar2 = iVar3 < DAT_0070397c;
  }
  return bVar2;
}

