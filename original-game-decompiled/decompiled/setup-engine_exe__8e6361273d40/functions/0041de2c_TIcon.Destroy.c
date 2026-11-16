
/* ==== TIcon.Destroy @ 0041de2c ==== 
 * signature: int * __register TIcon.Destroy(int * param_1, char param_2)
 * body: 0041de2c-0041de52
 * note: Independently verified entry; input bytes unchanged. Evidence: TIcon.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TIcon.Destroy */

int * TIcon_Destroy(int *param_1,char param_2)

{
  FUN_0041ce48((int *)param_1[4]);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


