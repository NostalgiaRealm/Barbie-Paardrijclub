
/* ==== FUN_004072bc @ 004072bc ==== 
 * signature: undefined4 __register FUN_004072bc(LPCSTR param_1)
 * body: 004072bc-004072cf
 */

undefined4 FUN_004072bc(LPCSTR param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00407224(param_1);
  if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) == 0)) {
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  return 0;
}


