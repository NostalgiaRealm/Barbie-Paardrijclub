
/* ==== FUN_100042d0 @ 100042d0 ==== 
 * signature: undefined __cdecl FUN_100042d0(undefined4 * param_1, undefined1 param_2, uint param_3)
 * body: 100042d0-100042ff
 */

void __cdecl FUN_100042d0(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  uint uVar1;
  
  if (param_3 != 0) {
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
      *param_1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
      param_1 = param_1 + 1;
    }
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined1 *)param_1 = param_2;
      param_1 = (undefined4 *)((int)param_1 + 1);
    }
  }
  return;
}


