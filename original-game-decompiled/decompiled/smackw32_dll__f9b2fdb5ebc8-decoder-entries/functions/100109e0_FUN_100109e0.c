
/* ==== FUN_100109e0 @ 100109e0 ==== 
 * signature: uint __fastcall FUN_100109e0(undefined4 param_1, undefined4 param_2)
 * body: 100109e0-100109eb
 */

uint __fastcall FUN_100109e0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}


