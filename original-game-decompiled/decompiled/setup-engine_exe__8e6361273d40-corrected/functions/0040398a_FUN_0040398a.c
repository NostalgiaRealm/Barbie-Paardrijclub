
/* ==== FUN_0040398a @ 0040398a ==== 
 * signature: undefined __register FUN_0040398a(undefined1 * param_1, undefined4 * param_2, uint param_3)
 * body: 0040398a-0040398b
 */

void FUN_0040398a(undefined1 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
  if ((param_2 != (undefined4 *)0x0) && (uVar1 = param_2[-1], uVar1 != 0)) {
    if ((int)uVar1 <= (int)param_3) {
      param_3 = uVar1;
    }
    *param_1 = (char)param_3;
    FUN_00402780(param_2,(undefined4 *)(param_1 + 1),param_3);
    return;
  }
  *param_1 = 0;
  return;
}


