
/* ==== FUN_0040b298 @ 0040b298 ==== 
 * signature: undefined4 __register FUN_0040b298(LPCSTR param_1)
 * body: 0040b298-0040b2a7
 */

undefined4 FUN_0040b298(LPCSTR param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040b1ec(param_1);
  return CONCAT31((int3)((uint)(iVar1 + 1) >> 8),iVar1 + 1 != 0);
}


