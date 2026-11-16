
/* ==== FUN_0040d4ba @ 0040d4ba ==== 
 * signature: int * __register FUN_0040d4ba(int * param_1, char param_2)
 * body: 0040d4ba-0040d4bb
 */

int * FUN_0040d4ba(int *param_1,char param_2)

{
  FUN_0040d4e4(param_1);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


