
/* ==== THandleStream.virtual_1 @ 0040d2f8 ==== 
 * signature: DWORD __register THandleStream.virtual_1(int param_1, LPCVOID param_2, DWORD param_3)
 * body: 0040d2f8-0040d307
 * note: Independently verified entry; input bytes unchanged. Evidence: THandleStream.virtual_1,TFileStream.virtual_1
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   THandleStream.virtual_1,TFileStream.virtual_1 */

DWORD THandleStream_virtual_1(int param_1,LPCVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  
  DVar1 = FUN_00407294(*(HANDLE *)(param_1 + 4),param_2,param_3);
  if (DVar1 == 0xffffffff) {
    DVar1 = 0;
  }
  return DVar1;
}


