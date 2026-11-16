
/* ==== FUN_10010f40 @ 10010f40 ==== 
 * signature: undefined4 __fastcall FUN_10010f40(undefined4 param_1, int param_2)
 * body: 10010f40-10010f49
 */

undefined4 __fastcall FUN_10010f40(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


