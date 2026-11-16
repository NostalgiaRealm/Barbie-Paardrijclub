
/* ==== FUN_10010bec @ 10010bec ==== 
 * signature: undefined4 __fastcall FUN_10010bec(undefined4 param_1, int param_2)
 * body: 10010bec-10010bf5
 */

undefined4 __fastcall FUN_10010bec(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = (undefined1)((uint)param_2 >> 8);
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(uVar1,uVar1));
}


