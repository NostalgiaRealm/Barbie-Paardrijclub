
/* ==== FUN_00420081 @ 00420081 ==== 
 * signature: int * __register FUN_00420081(int * param_1, char param_2)
 * body: 00420081-00420083
 */

int * FUN_00420081(int *param_1,char param_2)

{
  TObject_Free((int *)param_1[0x3f]);
  TObject_Free((int *)param_1[0x40]);
  TWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


