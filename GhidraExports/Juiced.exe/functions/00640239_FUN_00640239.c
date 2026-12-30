// FUN_00640239 at 00640239

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x006402a2) */
/* WARNING: Removing unreachable block (ram,0x0064026b) */

undefined4 FUN_00640239(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_006b1c98();
  *(undefined4 *)(unaff_EBP + -0x18) = DAT_0070374c;
  *(undefined1 **)(unaff_EBP + -0x10) = &stack0xffffffc0;
  *(undefined4 *)(unaff_EBP + -0x14) = 0;
  builtin_strncpy((char *)(unaff_EBP + -0x28),"Genu",4);
  builtin_strncpy((char *)(unaff_EBP + -0x24),"ineI",4);
  builtin_strncpy((char *)(unaff_EBP + -0x20),"ntel",4);
  *(char *)(unaff_EBP + -0x1c) = '\0';
  *(undefined4 *)(unaff_EBP + -4) = 0;
  puVar1 = (undefined4 *)cpuid_basic_info(0);
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar2 = puVar1[3];
  *(undefined4 *)(unaff_EBP + -0x30) = *puVar1;
  *(undefined4 *)(unaff_EBP + -0x3c) = uVar4;
  *(undefined4 *)(unaff_EBP + -0x38) = uVar3;
  *(undefined4 *)(unaff_EBP + -0x34) = uVar2;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x30) == 0) {
    uVar2 = *(undefined4 *)(unaff_EBP + -0x14);
  }
  else {
    puVar1 = (undefined4 *)cpuid_Version_info(1);
    uVar2 = puVar1[2];
    *(undefined4 *)(unaff_EBP + -0x30) = *puVar1;
    *(undefined4 *)(unaff_EBP + -0x2c) = uVar2;
    if ((*(uint *)(unaff_EBP + -0x2c) & 0x2000000) != 0) {
      *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) | 4;
    }
    if ((*(uint *)(unaff_EBP + -0x2c) & 0x4000000) != 0) {
      *(uint *)(unaff_EBP + -0x14) = *(uint *)(unaff_EBP + -0x14) | 8;
    }
    uVar2 = *(undefined4 *)(unaff_EBP + -0x14);
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0xc);
  return uVar2;
}

