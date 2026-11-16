
/* ==== FUN_71952175 @ 71952175 ==== 
 * signature: undefined4 * __stdcall FUN_71952175(int param_1)
 * body: 71952175-71952197
 */

undefined4 * FUN_71952175(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 5;
  puVar1 = &DAT_71951348;
  while( true ) {
    if (iVar2 == -1) {
      return (undefined4 *)0x0;
    }
    if (iVar2 == param_1) break;
    iVar2 = puVar1[7];
    puVar1 = puVar1 + 7;
  }
  return puVar1;
}


