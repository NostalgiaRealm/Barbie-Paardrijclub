
/* ==== FUN_5001d780 @ 5001d780 ==== 
 * signature: undefined4 __cdecl FUN_5001d780(undefined4 * param_1, LPCSTR param_2)
 * body: 5001d780-5001d7b4
 */

undefined4 __cdecl FUN_5001d780(undefined4 *param_1,LPCSTR param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    iVar2 = lstrcmpA(param_2,(LPCSTR)*puVar1);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)puVar1[3];
  }
  return puVar1[1];
}


