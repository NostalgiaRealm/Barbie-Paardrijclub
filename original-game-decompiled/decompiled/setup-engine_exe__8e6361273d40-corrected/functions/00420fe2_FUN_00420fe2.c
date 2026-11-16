
/* ==== FUN_00420fe2 @ 00420fe2 ==== 
 * signature: undefined __register FUN_00420fe2(int * param_1, int * param_2)
 * body: 00420fe2-00420fe3
 */

void FUN_00420fe2(int *param_1,int *param_2)

{
  if ((param_2 != (int *)param_1[8]) && (param_1 != param_2)) {
    if ((int *)param_1[8] == (int *)0x0) {
      FUN_00416b84(param_1);
    }
    TControl_virtual_15(param_1,param_2);
    if (param_1[8] == 0) {
      FUN_00416d00(param_1);
    }
  }
  return;
}


