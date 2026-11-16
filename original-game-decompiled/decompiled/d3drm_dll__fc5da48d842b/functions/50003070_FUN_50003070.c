
/* ==== FUN_50003070 @ 50003070 ==== 
 * signature: uint __stdcall FUN_50003070(int param_1, int param_2, undefined4 param_3)
 * body: 50003070-500030de
 */

uint FUN_50003070(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  EnterCriticalSection(DAT_50051a70);
  if (param_2 == 0) {
    LeaveCriticalSection(DAT_50051a70);
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  puVar2 = FUN_50002ee0(param_2,param_3);
  puVar2[2] = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x14) = puVar2;
  FUN_500366e0(*(int *)(param_1 + 0xc),FUN_500030e0,puVar2);
  LeaveCriticalSection(DAT_50051a70);
  return 0;
}


