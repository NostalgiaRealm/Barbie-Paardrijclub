
/* ==== FUN_baac0610 @ baac0610 ==== 
 * signature: int __cdecl FUN_baac0610(int param_1)
 * body: baac0610-baac0628
 */

int __cdecl FUN_baac0610(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0xc); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + puVar1[2];
  }
  return iVar2;
}


