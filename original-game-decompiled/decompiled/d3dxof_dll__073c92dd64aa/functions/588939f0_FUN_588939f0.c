
/* ==== FUN_588939f0 @ 588939f0 ==== 
 * signature: undefined4 __cdecl FUN_588939f0(uint param_1, uint param_2, uint * param_3)
 * body: 588939f0-58893a12
 */

undefined4 __cdecl FUN_588939f0(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = param_2 + param_1;
  if ((uVar1 < param_1) || (uVar1 < param_2)) {
    uVar2 = 1;
  }
  *param_3 = uVar1;
  return uVar2;
}


