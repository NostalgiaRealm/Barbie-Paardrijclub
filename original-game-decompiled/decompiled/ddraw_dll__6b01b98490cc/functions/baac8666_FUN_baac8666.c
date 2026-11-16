
/* ==== FUN_baac8666 @ baac8666 ==== 
 * signature: uint __stdcall FUN_baac8666(void)
 * body: baac8666-baac867d
 */

uint FUN_baac8666(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_baad9768();
  return (uint)uVar1 & 0xffff | (int)((ulonglong)uVar1 >> 0x20) << 0x10;
}


