
/* ==== FUN_50002ff0 @ 50002ff0 ==== 
 * signature: uint __stdcall FUN_50002ff0(int param_1, int param_2, undefined4 param_3, uint param_4)
 * body: 50002ff0-50003067
 */

uint FUN_50002ff0(int param_1,int param_2,undefined4 param_3,uint param_4)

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
  FUN_5003a5e0(*(int *)(param_1 + 0xc),FUN_50002fb0,puVar2,param_4);
  LeaveCriticalSection(DAT_50051a70);
  return 0;
}


