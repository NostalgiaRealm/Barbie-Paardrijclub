
/* ==== FUN_baaa1530 @ baaa1530 ==== 
 * signature: undefined4 __cdecl FUN_baaa1530(int param_1)
 * body: baaa1530-baaa1572
 */

undefined4 __cdecl FUN_baaa1530(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)0x0;
  puVar2 = DAT_baad9038;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    if (puVar2[1] == param_1) break;
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar3 = (undefined4 *)*puVar2;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = (undefined4 *)*puVar2;
    puVar3 = DAT_baad9038;
  }
  DAT_baad9038 = puVar3;
  FUN_baac8b80(puVar2);
  return 1;
}


