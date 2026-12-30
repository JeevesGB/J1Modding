// FUN_00570970 at 00570970

undefined4 FUN_00570970(void *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint in_EAX;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  uint uVar6;
  int unaff_ESI;
  
  pvVar5 = (void *)0x0;
  uVar6 = 0;
  puVar1 = (uint *)(unaff_ESI + 200);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + in_EAX;
  *(int *)(unaff_ESI + 0xcc) =
       *(int *)(unaff_ESI + 0xcc) + ((int)in_EAX >> 0x1f) + (uint)CARRY4(uVar2,in_EAX);
  if (((*(int *)(unaff_ESI + 200) == *(int *)(unaff_ESI + 0xd0)) &&
      (*(int *)(unaff_ESI + 0xcc) == *(int *)(unaff_ESI + 0xd4))) ||
     (*(int *)(unaff_ESI + 0x100) != 0)) {
    *(undefined4 *)(unaff_ESI + 0xc0) = 1;
  }
  iVar3 = *(int *)(unaff_ESI + 0xc);
  if (iVar3 == 0) {
    iVar3 = FUN_0056fd30(param_1);
    if (iVar3 == 0) {
      return 0;
    }
    pvVar5 = *(void **)(unaff_ESI + 0x90);
    uVar6 = *(uint *)(unaff_ESI + 0x98);
  }
  else {
    if (iVar3 == 1) {
      sVar4 = _fwrite(param_1,1,in_EAX,*(FILE **)(unaff_ESI + 0x2c));
      if (sVar4 != in_EAX) {
        *(undefined4 *)(unaff_ESI + 0xc0) = 1;
        *(undefined4 *)(unaff_ESI + 0x34) = 0xd;
        return 0;
      }
    }
    else if (iVar3 != 2) goto LAB_00570a1c;
    pvVar5 = param_1;
    uVar6 = in_EAX;
  }
LAB_00570a1c:
  if (*(code **)(unaff_ESI + 0x38) != (code *)0x0) {
    (**(code **)(unaff_ESI + 0x38))
              (*(undefined4 *)(unaff_ESI + 4),*(undefined4 *)(unaff_ESI + 0x10),pvVar5,uVar6,
               (int)uVar6 >> 0x1f,*(undefined4 *)(unaff_ESI + 200),*(undefined4 *)(unaff_ESI + 0xcc)
               ,*(undefined4 *)(unaff_ESI + 0xd0),*(undefined4 *)(unaff_ESI + 0xd4),
               *(undefined4 *)(unaff_ESI + 0x40));
  }
  return 1;
}

