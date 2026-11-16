
/* ==== FUN_50002540 @ 50002540 ==== 
 * signature: undefined4 __stdcall FUN_50002540(undefined4 param_1, LPCSTR param_2, undefined4 * param_3)
 * body: 50002540-500025a7
 */

undefined4 FUN_50002540(undefined4 param_1,LPCSTR param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_3 == (undefined4 *)0x0) {
    uVar3 = FUN_500134a0(0x88760316);
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_5002f010(param_2,0,0);
    puVar2 = FUN_500040e0(iVar1,&DAT_5004b1c0,0,&DAT_5004b370);
    *param_3 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


