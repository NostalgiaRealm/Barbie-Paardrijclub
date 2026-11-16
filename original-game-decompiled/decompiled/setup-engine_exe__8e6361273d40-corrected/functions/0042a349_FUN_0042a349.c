
/* ==== FUN_0042a349 @ 0042a349 ==== 
 * signature: int * __register FUN_0042a349(int * param_1, char param_2)
 * body: 0042a349-0042a34b
 */

int * FUN_0042a349(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0x45]);
  TWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


