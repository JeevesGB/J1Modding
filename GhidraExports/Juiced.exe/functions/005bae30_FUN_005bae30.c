// FUN_005bae30 at 005bae30

void FUN_005bae30(void)

{
  LPVOID *ppv;
  int in_EAX;
  HRESULT HVar1;
  int iVar2;
  
  HVar1 = CoInitializeEx((LPVOID)0x0,2);
  if (-1 < HVar1) {
    ppv = (LPVOID *)(in_EAX + 4);
    HVar1 = CoCreateInstance((IID *)&DAT_006cb998,(LPUNKNOWN)0x0,3,(IID *)&DAT_006cb948,ppv);
    if ((((-1 < HVar1) &&
         (iVar2 = (*(code *)**(undefined4 **)*ppv)(*ppv,&DAT_006cb978,in_EAX + 0xc), -1 < iVar2)) &&
        (iVar2 = (*(code *)**(undefined4 **)*ppv)(*ppv,&DAT_006cb958,in_EAX + 0x10), -1 < iVar2)) &&
       (iVar2 = (*(code *)**(undefined4 **)*ppv)(*ppv,&DAT_006cb968,in_EAX + 8), -1 < iVar2)) {
      FUN_005baeb0();
    }
  }
  return;
}

