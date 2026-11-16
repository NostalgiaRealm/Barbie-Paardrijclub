
/* ==== FUN_00430819 @ 00430819 ==== 
 * signature: int * __register FUN_00430819(int * param_1, char param_2)
 * body: 00430819-0043081b
 */

int * FUN_00430819(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0x41]);
  TObject_Free((int *)param_1[0x40]);
  TCustomControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


