
/* ==== FUN_00444b76 @ 00444b76 ==== 
 * signature: int * __register FUN_00444b76(int * param_1, char param_2)
 * body: 00444b76-00444b77
 */

int * FUN_00444b76(int *param_1,char param_2)

{
  if (param_1[2] != 0) {
    FUN_00402668(param_1[2]);
  }
  TIFProcRec_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


