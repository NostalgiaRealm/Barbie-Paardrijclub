
/* ==== FUN_50002720 @ 50002720 ==== 
 * signature: uint __stdcall FUN_50002720(undefined4 param_1, LPCSTR param_2, undefined4 * param_3)
 * body: 50002720-500027a9
 */

uint FUN_50002720(undefined4 param_1,LPCSTR param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  EnterCriticalSection(DAT_50051a70);
  if (param_3 == (undefined4 *)0x0) {
    uVar3 = FUN_500134a0(0x88760316);
  }
  else {
    *param_3 = 0;
    if (param_2 == (LPCSTR)0x0) {
      LeaveCriticalSection(DAT_50051a70);
      uVar3 = FUN_500134b0(0x88760316);
      return uVar3;
    }
    uVar1 = FUN_50014180(param_2);
    if (uVar1 == 0) {
      *param_3 = 0;
    }
    else {
      puVar2 = FUN_500040e0(uVar1,(undefined1 *)0x0,0,"");
      *param_3 = puVar2;
    }
  }
  LeaveCriticalSection(DAT_50051a70);
  return uVar3;
}


