
/* ==== TBits.Destroy @ 0040bb0c ==== 
 * signature: int * __register TBits.Destroy(int * param_1, char param_2)
 * body: 0040bb0c-0040bb33
 * note: Independently verified entry; input bytes unchanged. Evidence: TBits.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBits.Destroy */

int * TBits_Destroy(int *param_1,char param_2)

{
  FUN_0040bb58((int)param_1,0);
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


