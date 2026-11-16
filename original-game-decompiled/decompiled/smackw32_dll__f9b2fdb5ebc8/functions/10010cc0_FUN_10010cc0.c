
/* ==== FUN_10010cc0 @ 10010cc0 ==== 
 * signature: undefined4 __fastcall FUN_10010cc0(undefined4 param_1, int param_2)
 * body: 10010cc0-10010cca
 */

undefined4 __fastcall FUN_10010cc0(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


