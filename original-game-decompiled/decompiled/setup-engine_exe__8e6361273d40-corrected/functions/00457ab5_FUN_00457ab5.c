
/* ==== FUN_00457ab5 @ 00457ab5 ==== 
 * signature: int * __register FUN_00457ab5(int * param_1, char param_2)
 * body: 00457ab5-00457ab7
 */

int * FUN_00457ab5(int *param_1,char param_2)

{
  FUN_00457c94((int)param_1);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


