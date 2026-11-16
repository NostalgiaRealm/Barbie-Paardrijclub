
/* ==== FUN_0040bb0a @ 0040bb0a ==== 
 * signature: int * __register FUN_0040bb0a(int * param_1, char param_2)
 * body: 0040bb0a-0040bb0b
 */

int * FUN_0040bb0a(int *param_1,char param_2)

{
  FUN_0040bb58((int)param_1,0);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


