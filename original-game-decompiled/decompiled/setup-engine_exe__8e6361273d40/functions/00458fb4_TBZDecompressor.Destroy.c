
/* ==== TBZDecompressor.Destroy @ 00458fb4 ==== 
 * signature: int * __register TBZDecompressor.Destroy(int * param_1, char param_2)
 * body: 00458fb4-00458ff9
 * note: Independently verified entry; input bytes unchanged. Evidence: TBZDecompressor.Destroy
 */

/* Independently verified entry; input bytes unchanged. Evidence: TBZDecompressor.Destroy */

int * TBZDecompressor_Destroy(int *param_1,char param_2)

{
  if ((char)param_1[3] != '\0') {
    (*DAT_0047ee7c)();
  }
  if ((LPVOID)param_1[0x4011] != (LPVOID)0x0) {
    VirtualFree((LPVOID)param_1[0x4011],0,0x8000);
  }
  TObject_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_00402df0(param_1);
  }
  return param_1;
}


