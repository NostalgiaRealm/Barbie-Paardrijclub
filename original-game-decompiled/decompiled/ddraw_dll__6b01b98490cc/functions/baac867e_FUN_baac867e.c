
/* ==== FUN_baac867e @ baac867e ==== 
 * signature: uint __stdcall FUN_baac867e(void)
 * body: baac867e-baac869a
 */

uint FUN_baac867e(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_baad9768();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}


