// thunk_FUN_01060c70 at 0040aec0

/* WARNING: Removing unreachable block (ram,0x01060cca) */

undefined8 __fastcall thunk_FUN_01060c70(undefined1 *param_1,undefined4 *param_2)

{
  undefined1 *in_EAX;
  undefined4 *puVar1;
  undefined4 extraout_EDX;
  undefined1 *puVar2;
  
  puVar2 = (undefined1 *)*param_2;
  puVar1 = param_2;
  do {
    if (in_EAX == param_1) {
LAB_01060c95:
      if (puVar2 == (undefined1 *)param_2[1]) {
        return CONCAT44(puVar1,param_2);
      }
      LOCK();
      UNLOCK();
      return CONCAT44(puVar1,1);
    }
    if (puVar2 == (undefined1 *)param_2[1]) {
      if (in_EAX != param_1) {
        thunk_FUN_01067350(in_EAX);
        return CONCAT44(extraout_EDX,param_2);
      }
      goto LAB_01060c95;
    }
    puVar1 = (undefined4 *)CONCAT31((int3)((uint)puVar1 >> 8),*in_EAX);
    *puVar2 = *in_EAX;
    in_EAX = in_EAX + 1;
    puVar2 = puVar2 + 1;
  } while( true );
}

