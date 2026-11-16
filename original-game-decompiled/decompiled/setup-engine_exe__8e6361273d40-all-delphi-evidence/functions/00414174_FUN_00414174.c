
/* ==== FUN_00414174 @ 00414174 ==== 
 * signature: undefined __register FUN_00414174(POINT * param_1, undefined4 * param_2)
 * body: 00414174-00414197
 */

void FUN_00414174(POINT *param_1,undefined4 *param_2)

{
  HWND pHVar1;
  undefined4 extraout_EDX;
  
  pHVar1 = FUN_00414148(param_1);
  *param_2 = pHVar1;
  FUN_004140c4((HWND)*param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),5),DAT_0047e5cc,&param_1->x,0
              );
  return;
}


