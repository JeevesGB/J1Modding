// FUN_00520901 at 00520901

void FUN_00520901(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  int unaff_EBP;
  int *unaff_ESI;
  
  unaff_ESI[9] = 1;
  puVar2 = (undefined4 *)FUN_0051bf30();
  (**(code **)(**(int **)(unaff_EBP + 2000) + 0x10c))(*(int **)(unaff_EBP + 2000),3,0x18,0);
  *puVar2 = param_2;
  puVar2[1] = param_3;
  puVar2[0xd] = param_4;
  puVar2[0x1a] = param_2;
  puVar2[0xe] = param_3;
  puVar2[0x28] = param_5;
  puVar2[0x1b] = param_5;
  puVar2[0x27] = param_4;
  puVar2[0x12] = 0x3f7f0000;
  puVar2[0x20] = 0x3f7f0000;
  puVar2[0x2c] = 0x3f7f0000;
  puVar2[0x2d] = 0x3f7f0000;
  puVar2[0x14] = 0x3f7f0000;
  puVar2[0x22] = 0x3f7f0000;
  puVar2[0x2e] = 0x3f7f0000;
  puVar2[0x2f] = 0x3f7f0000;
  puVar2[7] = 0x3b800000;
  puVar2[8] = 0x3b800000;
  puVar2[0x15] = 0x3b800000;
  puVar2[0x21] = 0x3b800000;
  puVar2[0xb] = 0x3b800000;
  puVar2[0xc] = 0x3b800000;
  puVar2[0x19] = 0x3b800000;
  puVar2[0x25] = 0x3b800000;
  puVar2[5] = 0xbb800000;
  puVar2[6] = 0xbb800000;
  puVar2[0x13] = 0xbb800000;
  puVar2[0x1f] = 0xbb800000;
  puVar2[9] = 0xbb800000;
  puVar2[10] = 0xbb800000;
  puVar2[0x16] = 0x3f808000;
  puVar2[0x17] = 0xbb800000;
  puVar2[0x23] = 0xbb800000;
  puVar2[0x24] = 0x3f808000;
  puVar2[0x30] = 0x3f808000;
  puVar2[0x31] = 0x3f808000;
  puVar2[0x18] = 0x3f808000;
  puVar2[0x26] = 0x3f808000;
  puVar2[0x32] = 0x3f808000;
  puVar2[0x33] = 0x3f808000;
  puVar2[4] = in_EAX;
  puVar2[0x11] = in_EAX;
  puVar2[0x1e] = in_EAX;
  puVar2[0x2b] = in_EAX;
  puVar2[0x29] = param_6;
  puVar2[0x1c] = param_6;
  puVar2[0xf] = param_6;
  puVar2[2] = param_6;
  puVar2[0x2a] = 0x3f800000;
  puVar2[0x1d] = 0x3f800000;
  puVar2[0x10] = 0x3f800000;
  puVar2[3] = 0x3f800000;
  if ((unaff_ESI[8] != 0) && (piVar1 = (int *)*unaff_ESI, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x30))(piVar1);
    unaff_ESI[8] = 0;
  }
  (**(code **)(**(int **)(unaff_EBP + 2000) + 0x164))(*(int **)(unaff_EBP + 2000),0x444);
  piVar1 = *(int **)(unaff_EBP + 2000);
  (**(code **)(*piVar1 + 400))(piVar1,0,*unaff_ESI,0,0x34);
  (**(code **)(*piVar1 + 0x144))(piVar1,5,0,2);
  DAT_0075e124 = 0;
  return;
}

