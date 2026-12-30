// FUN_0055b070 at 0055b070

void FUN_0055b070(undefined4 param_1)

{
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  undefined4 in_stack_00000014;
  
  FUN_0055aa60(in_stack_00000014);
  (**(code **)(*(int *)*unaff_ESI + 0x104))((int *)*unaff_ESI,0,unaff_ESI[0x13]);
  FUN_0055a910(unaff_EDI,unaff_EBX,unaff_retaddr,param_1,unaff_ESI[5],unaff_ESI[6],in_stack_00000014
              );
  return;
}

