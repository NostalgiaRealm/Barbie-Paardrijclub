
/* ==== FUN_100112e0 @ 100112e0 ==== 
 * signature: undefined4 __fastcall FUN_100112e0(undefined4 param_1, undefined4 param_2)
 * body: 100112e0-100112eb
 */

undefined4 __fastcall FUN_100112e0(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)(((uint)bVar1 << 0x18) >> 0x10),
                  CONCAT11(bVar1,bVar1));
}


