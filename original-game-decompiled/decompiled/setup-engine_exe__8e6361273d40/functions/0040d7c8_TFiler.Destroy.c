
/* ==== TFiler.Destroy @ 0040d7c8 ==== 
 * signature: int * __register TFiler.Destroy(int * param_1, char param_2)
 * body: 0040d7c8-0040d7ec
 * note: Independently verified entry; input bytes unchanged. Evidence: TFiler.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TFiler.Destroy */

int * TFiler_Destroy(int *param_1,char param_2)

{
  if (param_1[2] != 0) {
    FUN_00402668(param_1[2]);
  }
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


