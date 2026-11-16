
/* ==== FUN_10010864 @ 10010864 ==== 
 * signature: uint __fastcall FUN_10010864(undefined4 param_1, undefined4 param_2)
 * body: 10010864-10010870
 */

uint __fastcall FUN_10010864(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 0x10) | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 8;
}


