
/* ==== FUN_beb01100 @ beb01100 ==== 
 * signature: undefined4 __cdecl FUN_beb01100(int param_1, int param_2)
 * body: beb01100-beb01136
 */

undefined4 __cdecl FUN_beb01100(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x20) & 4) != 0) {
    uVar1 = FUN_beb05ef0();
    return uVar1;
  }
  FUN_beaf23e0(*(void **)(param_1 + 0x4c),param_2);
  return 0;
}


