
/* ==== DLLENTRYPOINT @ 1030:0080 ==== 
 * signature: undefined __stdcall16far DLLENTRYPOINT(void)
 * body: 1030:0080-1030:00c0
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
  
  uVar5 = 0x21;
  uVar3 = in_stack_00000010;
  uVar4 = in_stack_0000000e;
  iVar1 = FUN_1038_00f0();
  bVar2 = false;
  if (iVar1 != 0) {
    iVar1 = FUN_1038_011a(0x1038,in_stack_00000010,in_stack_0000000e,0x21,0x1038,0x2b,0x1038,uVar3,
                          uVar4,uVar5);
    bVar2 = iVar1 != 0;
  }
  return bVar2;
}


