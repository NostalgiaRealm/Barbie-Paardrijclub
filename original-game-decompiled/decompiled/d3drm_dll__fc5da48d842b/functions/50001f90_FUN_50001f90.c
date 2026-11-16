
/* ==== FUN_50001f90 @ 50001f90 ==== 
 * signature: undefined4 __stdcall FUN_50001f90(undefined4 param_1, HMODULE param_2, LPCSTR param_3, LPCSTR param_4, undefined4 * param_5)
 * body: 50001f90-50001fff
 */

undefined4
FUN_50001f90(undefined4 param_1,HMODULE param_2,LPCSTR param_3,LPCSTR param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_5 == (undefined4 *)0x0) {
    uVar3 = FUN_500134a0(0x88760316);
  }
  else {
    *param_5 = 0;
    iVar1 = FUN_5002f0b0(param_2,param_3,param_4);
    puVar2 = FUN_500040e0(iVar1,&DAT_5004b1c0,0,&DAT_5004b370);
    *param_5 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = FUN_50013490();
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


