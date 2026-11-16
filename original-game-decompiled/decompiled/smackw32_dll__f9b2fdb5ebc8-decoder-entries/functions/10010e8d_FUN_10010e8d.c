
/* ==== FUN_10010e8d @ 10010e8d ==== 
 * signature: undefined4 __fastcall FUN_10010e8d(undefined4 param_1, int param_2)
 * body: 10010e8d-10010e8f
 */

undefined4 __fastcall FUN_10010e8d(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}


