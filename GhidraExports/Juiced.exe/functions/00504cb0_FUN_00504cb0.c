// FUN_00504cb0 at 00504cb0

uint __fastcall FUN_00504cb0(int param_1,ushort *param_2,uint param_3)

{
  ushort uVar1;
  int in_EAX;
  int iVar2;
  int3 iVar3;
  int unaff_EDI;
  
LAB_00504cb6:
  do {
    while( true ) {
      iVar2 = in_EAX >> 1;
      iVar3 = (int3)(in_EAX >> 9);
      in_EAX = iVar2;
      if (param_1 < iVar2) break;
      if ((int)param_3 < iVar2) {
        if (param_2[1] < 0xff) {
          return CONCAT31(iVar3,(char)param_2[1]);
        }
        if (iVar2 == 8) {
          uVar1 = param_2[1];
          goto LAB_00504d78;
        }
        param_1 = param_1 - iVar2;
        param_2 = (ushort *)(*(int *)(unaff_EDI + 0xc) + -0x7f8 + (uint)param_2[1] * 8);
      }
      else {
        if (param_2[3] < 0xff) {
          return CONCAT31(iVar3,(char)param_2[3]);
        }
        if (iVar2 == 8) {
          uVar1 = param_2[3];
LAB_00504da4:
          return *(ushort *)
                  (*(int *)(unaff_EDI + 0x14) + (((param_3 & 7) - 0x7f8) + (uint)uVar1 * 8) * 2) >>
                 ((byte)param_1 & 7) * '\x02' & 3;
        }
        param_3 = param_3 - iVar2;
        param_1 = param_1 - iVar2;
        param_2 = (ushort *)(*(int *)(unaff_EDI + 0xc) + -0x7f8 + (uint)param_2[3] * 8);
      }
    }
    if ((int)param_3 < iVar2) {
      if (*param_2 < 0xff) {
        return CONCAT31(iVar3,(char)*param_2);
      }
      if (iVar2 == 8) {
        uVar1 = *param_2;
LAB_00504d78:
        return *(ushort *)
                (*(int *)(unaff_EDI + 0x14) + (((param_3 & 7) - 0x7f8) + (uint)uVar1 * 8) * 2) >>
               ((byte)param_1 & 7) * '\x02' & 3;
      }
      param_2 = (ushort *)(*(int *)(unaff_EDI + 0xc) + -0x7f8 + (uint)*param_2 * 8);
      goto LAB_00504cb6;
    }
    if (param_2[2] < 0xff) {
      return CONCAT31(iVar3,(char)param_2[2]);
    }
    if (iVar2 == 8) {
      uVar1 = param_2[2];
      goto LAB_00504da4;
    }
    param_3 = param_3 - iVar2;
    param_2 = (ushort *)(*(int *)(unaff_EDI + 0xc) + -0x7f8 + (uint)param_2[2] * 8);
  } while( true );
}

