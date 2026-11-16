
/* ==== FUN_00443fd1 @ 00443fd1 ==== 
 * signature: int * __register FUN_00443fd1(int * param_1, char param_2)
 * body: 00443fd1-00443fd3
 */

int * FUN_00443fd1(int *param_1,char param_2)

{
  FUN_00443f60((int)param_1);
  TObject_Free((int *)param_1[1]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


