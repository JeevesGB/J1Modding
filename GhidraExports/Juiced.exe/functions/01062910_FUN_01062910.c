// FUN_01062910 at 01062910

undefined4 __fastcall FUN_01062910(int param_1)

{
  return *(undefined4 *)
          (param_1 + 4 + (*(int *)(param_1 + 0x5120) * 5 + *(int *)(param_1 + 0x511c)) * 0xd4);
}

