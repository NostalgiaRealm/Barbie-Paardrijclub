
/* ==== FUN_baac0b40 @ baac0b40 ==== 
 * signature: bool __cdecl FUN_baac0b40(uint param_1, uint param_2, uint param_3, uint * param_4, uint param_5)
 * body: baac0b40-baac0b88
 */

bool __cdecl FUN_baac0b40(uint param_1,uint param_2,uint param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  
  if (param_5 == 0) {
    *param_4 = 0;
    return (bool)('\x01' - (param_1 < param_3));
  }
  uVar1 = (param_5 - param_2 % param_5) % param_5;
  *param_4 = uVar1;
  return uVar1 + param_3 <= param_1;
}


