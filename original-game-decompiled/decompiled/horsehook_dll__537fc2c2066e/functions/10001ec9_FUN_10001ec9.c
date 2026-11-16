
/* ==== FUN_10001ec9 @ 10001ec9 ==== 
 * signature: undefined __cdecl FUN_10001ec9(LPVOID param_1)
 * body: 10001ec9-10001f10
 */

void __cdecl FUN_10001ec9(LPVOID param_1)

{
  uint *puVar1;
  
  if (param_1 != (LPVOID)0x0) {
    FUN_10001dc6(9);
    puVar1 = (uint *)FUN_10002873((int)param_1);
    if (puVar1 != (uint *)0x0) {
      FUN_1000289e(puVar1,(uint)param_1);
      FUN_10001e27(9);
      return;
    }
    FUN_10001e27(9);
    HeapFree(DAT_100057a8,0,param_1);
  }
  return;
}


