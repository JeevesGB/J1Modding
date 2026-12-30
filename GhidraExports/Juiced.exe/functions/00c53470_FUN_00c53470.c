// FUN_00c53470 at 00c53470

int FUN_00c53470(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 local_40 [4];
  uint3 auStack_3c [15];
  
  pcVar1 = DAT_0104d57e;
  iVar5 = 0;
  iVar4 = 0x41;
  iVar3 = param_1;
  do {
    (*DAT_0104d72a)(local_40,s______c___0103b7ac,iVar4);
    iVar2 = (*DAT_0104d6ee)(auStack_3c);
    if (iVar2 == 5) {
      auStack_3c[0] = (uint3)(ushort)auStack_3c[0];
      iVar2 = (*pcVar1)(local_40,0x80000000,3,0,3,0,0);
      if (iVar2 == -1) {
        return -0xb;
      }
      iVar2 = FUN_00c531c0((undefined4)auStack_3c[0],iVar2,iVar3);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + 0x7c;
      if (iVar5 == param_2) {
        DAT_00f17e38 = param_1;
        DAT_00f17e3c = iVar5;
        return iVar5;
      }
    }
    iVar4 = iVar4 + 1;
    if (0x5a < iVar4) {
      DAT_00f17e3c = iVar5;
      DAT_00f17e38 = param_1;
      return iVar5;
    }
  } while( true );
}

