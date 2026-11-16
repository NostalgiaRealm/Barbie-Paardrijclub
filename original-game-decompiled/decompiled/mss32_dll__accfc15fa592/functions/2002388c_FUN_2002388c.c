
/* ==== FUN_2002388c @ 2002388c ==== 
 * signature: undefined4 __stdcall FUN_2002388c(void)
 * body: 2002388c-2002388f
 */

undefined4 FUN_2002388c(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_20023770();
  uVar2 = FUN_20023770();
  return CONCAT22((short)((uVar2 & 0xffff00ff) >> 0x10),
                  (ushort)(uVar2 & 0xffff00ff) | (short)uVar1 << 8);
}


