// FUN_0055aa60 at 0055aa60

void FUN_0055aa60(void)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar3 = 1.4013e-45;
  (**(code **)(*(int *)*in_EAX + 0x10c))((int *)*in_EAX,0,1,2);
  if ((fVar3 < 0.9999) || (in_EAX[3] != 0)) {
    (**(code **)(*(int *)*in_EAX + 0xe4))((int *)*in_EAX,0x1b,1);
    (**(code **)(*(int *)*in_EAX + 0xe4))((int *)*in_EAX,0x13,5);
    (**(code **)(*(int *)*in_EAX + 0xe4))((int *)*in_EAX,0x14,6);
    (**(code **)(*(int *)*in_EAX + 0x10c))((int *)*in_EAX,0,4,4);
    (**(code **)(*(int *)*in_EAX + 0x10c))((int *)*in_EAX,0,2,2);
    uVar2 = 0;
    uVar1 = 3;
  }
  else {
    (**(code **)(*(int *)*in_EAX + 0xe4))((int *)*in_EAX,0x1b,0);
    (**(code **)(*(int *)*in_EAX + 0x10c))((int *)*in_EAX,0,4,2);
    uVar2 = 2;
    uVar1 = 2;
  }
  (**(code **)(*(int *)*in_EAX + 0x10c))((int *)*in_EAX,0,uVar1,uVar2);
  (**(code **)(*(int *)*in_EAX + 0x10c))((int *)*in_EAX,0,5,2);
  return;
}

