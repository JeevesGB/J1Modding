// FUN_005142a0 at 005142a0

/* WARNING: Removing unreachable block (ram,0x005142b7) */

undefined4 FUN_005142a0(float param_1)

{
  ulonglong *puVar1;
  undefined4 *unaff_ESI;
  ulonglong uVar2;
  undefined8 uVar3;
  
  uVar2 = (**(code **)(*(int *)*unaff_ESI + 0x10))();
  puVar1 = (ulonglong *)(unaff_ESI + 4);
  if ((*puVar1 < uVar2) &&
     (-(float10)(longlong)
                (((ulonglong)
                  (((int)(uVar2 >> 0x20) - unaff_ESI[5]) - (uint)((uint)uVar2 < (uint)*puVar1)) &
                 0x80000000) << 0x20) + (float10)(uVar2 - *puVar1 & 0x7fffffffffffffff) <
      (-(float10)(longlong)(((ulonglong)(uint)unaff_ESI[3] & 0x80000000) << 0x20) +
      (float10)(*(ulonglong *)(unaff_ESI + 2) & 0x7fffffffffffffff)) * (float10)param_1)) {
    return 0;
  }
  uVar3 = (**(code **)(*(int *)*unaff_ESI + 0x10))();
  *(undefined8 *)(unaff_ESI + 4) = uVar3;
  return 1;
}

