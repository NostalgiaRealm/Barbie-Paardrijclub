
/* ==== FUN_004072d0 @ 004072d0 ==== 
 * signature: undefined4 __register FUN_004072d0(LPCSTR param_1)
 * body: 004072d0-004072e3
 */

undefined4 FUN_004072d0(LPCSTR param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00407224(param_1);
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) != 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}


