
/* ==== FUN_0040b282 @ 0040b282 ==== 
 * signature: undefined4 __register FUN_0040b282(LPCSTR param_1)
 * body: 0040b282-0040b283
 */

undefined4 FUN_0040b282(LPCSTR param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0040b1ec(param_1);
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) != 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}


