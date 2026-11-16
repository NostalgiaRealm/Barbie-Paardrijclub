
/* ==== DLLENTRYPOINT @ 1008:0088 ==== 
 * signature: undefined __stdcall16far DLLENTRYPOINT(void)
 * body: 1008:0088-1008:00c8
 */

bool __stdcall16far DLLENTRYPOINT(void)

{
  int iVar1;
  bool bVar2;
  undefined2 in_stack_0000000e;
  undefined4 in_stack_00000010;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar5 = 0x34;
  uVar3 = in_stack_00000010;
  uVar4 = in_stack_0000000e;
  iVar1 = FUN_1010_007e();
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = FUN_1010_0000(0x1010,in_stack_00000010,in_stack_0000000e,0x34,0x1010,0x41,0x1010,uVar3,
                          uVar4,uVar5);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


