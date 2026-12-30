// FUN_005c6b09 at 005c6b09

void __thiscall FUN_005c6b09(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int in_EAX;
  byte bVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  int unaff_ESI;
  uint uVar6;
  int iVar7;
  int iStack00000010;
  uint in_stack_00000014;
  ushort *in_stack_00000018;
  uint in_stack_0000001c;
  int in_stack_00000020;
  uint uStack00000024;
  
  iVar7 = 3;
  uVar4 = in_stack_00000014;
  do {
    do {
      in_stack_00000014 = uVar4;
      in_stack_00000018 = in_stack_00000018 + 2;
      in_stack_00000020 = in_stack_00000020 - unaff_EBP;
      if (in_stack_00000020 == 0) {
        return;
      }
      uVar4 = (uint)*in_stack_00000018;
      unaff_ESI = unaff_ESI + unaff_EBP;
      uStack00000024 = in_stack_00000014;
    } while ((unaff_ESI < param_1) && (in_stack_00000014 == uVar4));
    if (unaff_ESI < iVar7) {
      do {
        uVar6 = (uint)*(ushort *)(in_EAX + 0xa76 + in_stack_00000014 * 4);
        iVar7 = *(int *)(in_EAX + 0x16b4);
        if ((int)(0x10 - uVar6) < iVar7) {
          uVar1 = *(ushort *)(in_EAX + 0xa74 + in_stack_00000014 * 4);
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar1 << ((byte)iVar7 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
          *(ushort *)(in_EAX + 0x16b0) = uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) |
               *(short *)(in_EAX + 0xa74 + in_stack_00000014 * 4) << ((byte)iVar7 & 0x1f);
        }
        unaff_ESI = unaff_ESI - unaff_EBP;
        *(uint *)(in_EAX + 0x16b4) = iVar7 + uVar6;
      } while (unaff_ESI != 0);
      iStack00000010 = 0;
    }
    else if (in_stack_00000014 == 0) {
      iVar7 = *(int *)(in_EAX + 0x16b4);
      bVar3 = (byte)iVar7;
      iStack00000010 = unaff_ESI;
      if (unaff_ESI < 0xb) {
        uVar1 = *(ushort *)(in_EAX + 0xaba);
        if ((int)(0x10 - (uint)uVar1) < iVar7) {
          uVar2 = *(ushort *)(in_EAX + 0xab8);
          *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar2 << (bVar3 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
          *(ushort *)(in_EAX + 0x16b0) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | *(short *)(in_EAX + 0xab8) << (bVar3 & 0x1f);
        }
        iVar7 = iVar7 + (uint)uVar1;
        iVar5 = unaff_ESI + -3;
        *(int *)(in_EAX + 0x16b4) = iVar7;
        if (iVar7 < 0xe) {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
          iVar7 = iVar7 + 3;
LAB_005c6af0:
          *(int *)(in_EAX + 0x16b4) = iVar7;
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          iVar7 = *(int *)(in_EAX + 0x16b4);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          *(int *)(in_EAX + 0x16b4) = iVar7 + -0xd;
          *(ushort *)(in_EAX + 0x16b0) = (ushort)iVar5 >> (0x10U - (char)iVar7 & 0x1f);
        }
      }
      else {
        uVar1 = *(ushort *)(in_EAX + 0xabe);
        if ((int)(0x10 - (uint)uVar1) < iVar7) {
          uVar2 = *(ushort *)(in_EAX + 0xabc);
          *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar2 << (bVar3 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
          *(ushort *)(in_EAX + 0x16b0) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | *(short *)(in_EAX + 0xabc) << (bVar3 & 0x1f);
        }
        iVar7 = iVar7 + (uint)uVar1;
        iVar5 = unaff_ESI + -0xb;
        *(int *)(in_EAX + 0x16b4) = iVar7;
        if (iVar7 < 10) {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
          iVar7 = iVar7 + 7;
          goto LAB_005c6af0;
        }
        *(ushort *)(in_EAX + 0x16b0) =
             *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
        *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
             *(undefined1 *)(in_EAX + 0x16b0);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16b1);
        iVar7 = *(int *)(in_EAX + 0x16b4);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
        *(int *)(in_EAX + 0x16b4) = iVar7 + -9;
        *(ushort *)(in_EAX + 0x16b0) = (ushort)iVar5 >> (0x10U - (char)iVar7 & 0x1f);
      }
    }
    else {
      if (in_stack_00000014 != in_stack_0000001c) {
        uVar6 = (uint)*(ushort *)(in_EAX + 0xa76 + in_stack_00000014 * 4);
        iVar7 = *(int *)(in_EAX + 0x16b4);
        if ((int)(0x10 - uVar6) < iVar7) {
          uVar1 = *(ushort *)(in_EAX + 0xa74 + in_stack_00000014 * 4);
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) | uVar1 << ((byte)iVar7 & 0x1f);
          *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
               *(undefined1 *)(in_EAX + 0x16b0);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
               *(undefined1 *)(in_EAX + 0x16b1);
          *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
          iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
          *(ushort *)(in_EAX + 0x16b0) = uVar1 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
        }
        else {
          *(ushort *)(in_EAX + 0x16b0) =
               *(ushort *)(in_EAX + 0x16b0) |
               *(short *)(in_EAX + 0xa74 + in_stack_00000014 * 4) << ((byte)iVar7 & 0x1f);
        }
        unaff_ESI = unaff_ESI - unaff_EBP;
        *(uint *)(in_EAX + 0x16b4) = iVar7 + uVar6;
      }
      uVar1 = *(ushort *)(in_EAX + 0xab6);
      iVar7 = *(int *)(in_EAX + 0x16b4);
      if ((int)(0x10 - (uint)uVar1) < iVar7) {
        uVar2 = *(ushort *)(in_EAX + 0xab4);
        *(ushort *)(in_EAX + 0x16b0) = *(ushort *)(in_EAX + 0x16b0) | uVar2 << ((byte)iVar7 & 0x1f);
        *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
             *(undefined1 *)(in_EAX + 0x16b0);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
        *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
             *(undefined1 *)(in_EAX + 0x16b1);
        *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
        iVar7 = *(int *)(in_EAX + 0x16b4) + -0x10;
        *(ushort *)(in_EAX + 0x16b0) = uVar2 >> (0x10U - (char)*(int *)(in_EAX + 0x16b4) & 0x1f);
      }
      else {
        *(ushort *)(in_EAX + 0x16b0) =
             *(ushort *)(in_EAX + 0x16b0) | *(short *)(in_EAX + 0xab4) << ((byte)iVar7 & 0x1f);
      }
      iVar7 = iVar7 + (uint)uVar1;
      iVar5 = unaff_ESI + -3;
      *(int *)(in_EAX + 0x16b4) = iVar7;
      iStack00000010 = unaff_ESI;
      if (iVar7 < 0xf) {
        *(ushort *)(in_EAX + 0x16b0) =
             *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
        iVar7 = iVar7 + 2;
        goto LAB_005c6af0;
      }
      *(ushort *)(in_EAX + 0x16b0) =
           *(ushort *)(in_EAX + 0x16b0) | (ushort)(iVar5 << ((byte)iVar7 & 0x1f));
      *(undefined1 *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) =
           *(undefined1 *)(in_EAX + 0x16b0);
      *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
      *(undefined1 *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) =
           *(undefined1 *)(in_EAX + 0x16b1);
      iVar7 = *(int *)(in_EAX + 0x16b4);
      *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + unaff_EBP;
      *(int *)(in_EAX + 0x16b4) = iVar7 + -0xe;
      *(ushort *)(in_EAX + 0x16b0) = (ushort)iVar5 >> (0x10U - (char)iVar7 & 0x1f);
    }
    unaff_ESI = 0;
    if (uVar4 == 0) {
      FUN_0041c3c6();
      return;
    }
    in_stack_0000001c = in_stack_00000014;
    if (in_stack_00000014 == uVar4) {
      param_1 = 6;
      iVar7 = 3;
    }
    else {
      param_1 = 7;
      iVar7 = 4;
    }
  } while( true );
}

