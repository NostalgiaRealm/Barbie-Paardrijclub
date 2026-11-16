
/* ==== FUN_20023890 @ 20023890 ==== 
 * signature: undefined4 __stdcall FUN_20023890(void)
 * body: 20023890-200238b0
 */

undefined4 FUN_20023890(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_20023770();
  uVar2 = FUN_20023770();
  return CONCAT22((short)((uVar2 & 0xffff00ff) >> 0x10),
                  (ushort)(uVar2 & 0xffff00ff) | (short)uVar1 << 8);
}


