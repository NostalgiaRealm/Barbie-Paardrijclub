
/* ==== FUN_10010dac @ 10010dac ==== 
 * signature: undefined4 __fastcall FUN_10010dac(undefined4 param_1, int param_2)
 * body: 10010dac-10010db8
 */

undefined4 __fastcall FUN_10010dac(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


