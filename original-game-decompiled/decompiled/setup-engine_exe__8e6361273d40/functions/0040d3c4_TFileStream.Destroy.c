
/* ==== TFileStream.Destroy @ 0040d3c4 ==== 
 * signature: int * __register TFileStream.Destroy(int * param_1, char param_2)
 * body: 0040d3c4-0040d3e5
 * note: Independently verified entry; input bytes unchanged. Evidence: TFileStream.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TFileStream.Destroy */

int * TFileStream_Destroy(int *param_1,char param_2)

{
  if (-1 < param_1[1]) {
    FUN_004072cc((HANDLE)param_1[1]);
  }
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


