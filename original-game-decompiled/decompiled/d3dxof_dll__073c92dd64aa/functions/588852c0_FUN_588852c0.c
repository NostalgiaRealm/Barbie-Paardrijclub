
/* ==== FUN_588852c0 @ 588852c0 ==== 
 * signature: undefined4 __cdecl FUN_588852c0(int param_1, uint * param_2)
 * body: 588852c0-588852ff
 */

undefined4 __cdecl FUN_588852c0(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_58885300(param_1);
  uVar2 = FUN_58885300(param_1);
  if (uVar2 == 0xffffffff) {
    return 0xffffffff;
  }
  *param_2 = uVar2 << 0x10 ^ uVar1 & 0xffff;
  return 4;
}


